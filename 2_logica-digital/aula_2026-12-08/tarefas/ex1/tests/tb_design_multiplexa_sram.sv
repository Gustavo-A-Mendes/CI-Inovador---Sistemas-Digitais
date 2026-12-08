`timescale 1ns/1ps

module tb_design_multiplexa_sram;

    localparam int DW = 8;
    localparam int AW = 8;
    localparam int CLK_PERIOD = 10;

    // Sinais de interface com o DUT
    logic          clk;
    logic          reset;
    logic          w_a, r_a;
    logic [AW-1:0] a_a;
    logic [DW-1:0] d_a;
    logic          w_b, r_b;
    logic [AW-1:0] a_b;
    logic [DW-1:0] d_b;

    logic [DW-1:0] q_a;
    logic          pronto_a;
    logic [DW-1:0] q_b;
    logic          pronto_b;

    // Instância do DUT
    design_multiplexa_sram #(
        .DW(DW),
        .AW(AW)
    ) dut (
        .clk      (clk),
        .reset    (reset),
        .w_a      (w_a),
        .r_a      (r_a),
        .a_a      (a_a),
        .d_a      (d_a),
        .w_b      (w_b),
        .r_b      (r_b),
        .a_b      (a_b),
        .d_b      (d_b),
        .q_a      (q_a),
        .pronto_a (pronto_a),
        .q_b      (q_b),
        .pronto_b (pronto_b)
    );

    // Geração de Clock (100 MHz)
    initial clk = 1'b0;
    always #(CLK_PERIOD/2) clk = ~clk;

    // =========================================================================
    // 1. Classe de Transação (Constrained Random Verification - CRV)
    // =========================================================================
    class sram_tx;
        rand logic          w_a, r_a;
        rand logic [AW-1:0] a_a;
        rand logic [DW-1:0] d_a;
        rand logic          w_b, r_b;
        rand logic [AW-1:0] a_b;
        rand logic [DW-1:0] d_b;

        // Regra do enunciado: no máximo 1 operação por vez em cada interface
        constraint c_single_op_a { !(w_a && r_a); }
        constraint c_single_op_b { !(w_b && r_b); }

        // Restringe endereços para aumentar colisões e re-leituras interessantes
        constraint c_addr_range {
            a_a inside {[8'h00:8'h0F], 8'hFF};
            a_b inside {[8'h00:8'h0F], 8'hFF};
        }
    endclass

    // =========================================================================
    // 2. Cobertura Funcional (Covergroup)
    // =========================================================================
    covergroup cg_arbiter @(posedge clk);
        option.per_instance = 1;

        cp_op_a: coverpoint {w_a, r_a} iff (!reset) {
            bins idle  = {2'b00};
            bins read  = {2'b01};
            bins write = {2'b10};
        }
        cp_op_b: coverpoint {w_b, r_b} iff (!reset) {
            bins idle  = {2'b00};
            bins read  = {2'b01};
            bins write = {2'b10};
        }
        // Garante que testamos todas as contenções simultâneas (ex: w_a vs r_b)
        cross_contention: cross cp_op_a, cp_op_b;
    endgroup

    cg_arbiter cov_inst = new();

    // =========================================================================
    // 3. SystemVerilog Assertions (SVA)
    // =========================================================================

    // SVA 1: Reset deve zerar as saídas no ciclo seguinte
    property p_reset_outputs;
        @(posedge clk) reset |=> (q_a == '0 && q_b == '0 && !pronto_a && !pronto_b);
    endproperty
    assert property (p_reset_outputs)
        else $error("[SVA] Falha no reset das saídas.");

    // SVA 2: Porta única da SRAM nunca pode receber leitura e escrita simultâneas
    property p_sram_mutex;
        @(posedge clk) disable iff (reset)
        !(dut.rd_mux && dut.wr_mux);
    endproperty
    assert property (p_sram_mutex)
        else $error("[SVA] Violação de exclusividade na porta da SRAM!");

    // SVA 3: Prioridade máxima (w_a) sempre gera pronto_a em 1 ciclo
    property p_wa_latency;
        @(posedge clk) disable iff (reset)
        w_a |=> pronto_a;
    endproperty
    assert property (p_wa_latency)
        else $error("[SVA] w_a não gerou pronto_a em 1 ciclo.");

    // SVA 4: Leitura de A (sem w_a) sempre gera pronto_a em 2 ciclos
    property p_ra_latency;
        @(posedge clk) disable iff (reset)
        (!w_a && r_a) |=> ##1 pronto_a;
    endproperty
    assert property (p_ra_latency)
        else $error("[SVA] r_a não gerou pronto_a em 2 ciclos.");

    // =========================================================================
    // 4. Modelo de Referência (Scoreboard)
    // =========================================================================
    logic [DW-1:0] ref_mem [0:(1 << AW)-1];
    logic          exp_rd_a_d1, exp_rd_a_d2;
    logic          exp_rd_b_d1, exp_rd_b_d2;
    logic [DW-1:0] exp_qa_d1, exp_qa_d2;
    logic [DW-1:0] exp_qb_d1, exp_qb_d2;
    int            error_count;

    always_ff @(posedge clk) begin
        if (reset) begin
            error_count <= '0;
            exp_rd_a_d1 <= 1'b0; exp_rd_a_d2 <= 1'b0;
            exp_rd_b_d1 <= 1'b0; exp_rd_b_d2 <= 1'b0;
        end else begin
            // Estágio 2 do pipeline de checagem (compara com q_a e q_b)
            if (exp_rd_a_d2) begin
                if (q_a !== exp_qa_d2) begin
                    $error("[SCOREBOARD] Erro em q_a! Esperado: 0x%0h, Obtido: 0x%0h", exp_qa_d2, q_a);
                    error_count++;
                end
            end
            if (exp_rd_b_d2) begin
                if (q_b !== exp_qb_d2) begin
                    $error("[SCOREBOARD] Erro em q_b! Esperado: 0x%0h, Obtido: 0x%0h", exp_qb_d2, q_b);
                    error_count++;
                end
            end

            // Avança pipeline do modelo de referência
            exp_rd_a_d2 <= exp_rd_a_d1;
            exp_rd_b_d2 <= exp_rd_b_d1;
            exp_qa_d2   <= exp_qa_d1;
            exp_qb_d2   <= exp_qb_d1;

            exp_rd_a_d1 <= 1'b0;
            exp_rd_b_d1 <= 1'b0;

            // Replica exatamente a prioridade do árbitro: w_a > r_a > w_b > r_b
            if (w_a) begin
                ref_mem[a_a] <= d_a;
            end else if (r_a) begin
                exp_rd_a_d1 <= 1'b1;
                exp_qa_d1   <= ref_mem[a_a];
            end else if (w_b) begin
                ref_mem[a_b] <= d_b;
            end else if (r_b) begin
                exp_rd_b_d1 <= 1'b1;
                exp_qb_d1   <= ref_mem[a_b];
            end
        end
    end

    // =========================================================================
    // 5. Sequência de Testes (Direcionados + Aleatórios)
    // =========================================================================
    task automatic clear_inputs();
        w_a = 1'b0; r_a = 1'b0; a_a = '0; d_a = '0;
        w_b = 1'b0; r_b = 1'b0; a_b = '0; d_b = '0;
    endtask

    initial begin
        static sram_tx tx = new();

        // Inicializa memória de referência para evitar falsos X
        for (int i = 0; i < (1 << AW); i++) ref_mem[i] = '0;

        // Fase 1: Reset
        clear_inputs();
        reset = 1'b1;
        repeat (3) @(posedge clk);
        @(negedge clk);
        reset = 1'b0;

        // Fase 2: Pré-carga de endereços conhecidos (evita leitura de X na SRAM)
        for (int i = 0; i < 16; i++) begin
            @(negedge clk);
            clear_inputs();
            w_a = 1'b1;
            a_a = i[AW-1:0];
            d_a = 8'hA0 + i[DW-1:0];
        end
        @(negedge clk);
        clear_inputs();
        w_a = 1'b1; a_a = 8'hFF; d_a = 8'h55;

        // Fase 3: Teste direcionado de contenção (w_a e r_b simultâneos)
        @(negedge clk);
        clear_inputs();
        w_a = 1'b1; a_a = 8'h01; d_a = 8'hEE;
        r_b = 1'b1; a_b = 8'hFF; // Deve perder prioridade para w_a

        // Fase 4: 200 ciclos de Constrained Random Verification (CRV)
        repeat (200) begin
            @(negedge clk);
            assert(tx.randomize()) else $fatal("[TB] Falha ao randomizar transação.");
            w_a = tx.w_a; r_a = tx.r_a; a_a = tx.a_a; d_a = tx.d_a;
            w_b = tx.w_b; r_b = tx.r_b; a_b = tx.a_b; d_b = tx.d_b;
        end

        // Drena o pipeline final
        @(negedge clk);
        clear_inputs();
        repeat (5) @(posedge clk);

        $display("==================================================");
        $display("Simulação finalizada!");
        $display("Total de erros no Scoreboard : %0d", error_count);
        $display("Cobertura Funcional (Árbitro): %0.2f%%", cov_inst.get_inst_coverage());
        $display("==================================================");

        if (error_count == 0)
            $display("RESULTADO: PASS");
        else
            $display("RESULTADO: FAIL");

        $finish;
    end

endmodule