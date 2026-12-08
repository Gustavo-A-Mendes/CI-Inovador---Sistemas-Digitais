`timescale 1ns/1ps

module tb_SPRAM1024X16;

    localparam int DW         = 16;
    localparam int AW         = 10;
    localparam int CLK_PERIOD = 10; // 100 MHz (folga confortável para simulação SDF)

    // Sinais de interface com o DUT
    logic          clk;
    logic          reset;
    logic          w;
    logic [DW-1:0] d;
    logic [AW-1:0] a;
    logic [DW-1:0] q;

    // Instância do DUT (nome conforme enunciado)
    SPRAM1024X16 dut (
        .clk   (clk),
        .reset (reset),
        .w     (w),
        .d     (d),
        .a     (a),
        .q     (q)
    );

    // Geração de Clock
    initial clk = 1'b0;
    always #(CLK_PERIOD/2) clk = ~clk;

    // =========================================================================
    // 1. Classe de Transação (Constrained Random Verification - CRV)
    // =========================================================================
    class sram_tx;
        rand logic          w;
        rand logic [1:0]    bank;
        rand logic [7:0]    offset;
        rand logic [DW-1:0] d;

        // Concentra os testes nas bordas de cada banco + alguns endereços baixos
        constraint c_offset_interesting {
            offset inside {8'h00, 8'h01, 8'h02, 8'hFE, 8'hFF};
        }

        // 50% escrita / 50% leitura
        constraint c_op_dist {
            w dist {1'b1 := 50, 1'b0 := 50};
        }

        function logic [AW-1:0] get_addr();
            return {bank, offset};
        endfunction
    endclass

    // =========================================================================
    // 2. Cobertura Funcional (Covergroup)
    // =========================================================================
    covergroup cg_sram @(posedge clk);
        option.per_instance = 1;

        cp_op: coverpoint w iff (!reset) {
            bins read  = {1'b0};
            bins write = {1'b1};
        }

        cp_bank: coverpoint a[9:8] iff (!reset) {
            bins bank0 = {2'b00};
            bins bank1 = {2'b01};
            bins bank2 = {2'b10};
            bins bank3 = {2'b11};
        }

        cp_boundary: coverpoint a[7:0] iff (!reset) {
            bins first_addr = {8'h00};
            bins last_addr  = {8'hFF};
            bins mid_addr   = default;
        }

        // Garante leitura e escrita em todos os 4 bancos e nas bordas
        cross_op_bank:     cross cp_op, cp_bank;
        cross_bank_bounds: cross cp_bank, cp_boundary;
    endgroup

    cg_sram cov_inst = new();

    // =========================================================================
    // 3. SystemVerilog Assertions (SVA) — Apenas portas de topo (SDF-safe)
    // =========================================================================
    // Garante que após uma leitura de endereço já escrito, q não contenha X/Z
    logic [0:(1 << AW)-1] addr_written;

    property p_no_x_on_valid_read;
        @(posedge clk) disable iff (reset)
        (!w && addr_written[a]) |=> !$isunknown(q);
    endproperty
    assert property (p_no_x_on_valid_read)
        else $error("[SVA] Saída q apresentou X/Z em leitura de endereço válido!");

    // =========================================================================
    // 4. Modelo de Referência (Scoreboard)
    // =========================================================================
    logic [DW-1:0] ref_mem [0:(1 << AW)-1];
    logic          exp_rd_d1;
    logic [DW-1:0] exp_q_d1;
    logic [AW-1:0] exp_addr_d1;
    int            error_count;
    int            read_checks;

    // Usa "always" comum (não always_ff) para evitar erro MULAXX no Xcelium
    always @(posedge clk) begin
        if (reset) begin
            exp_rd_d1 <= 1'b0;
            error_count <= 1'b0;
            read_checks <= 1'b0;
        end else begin
            // Checa o resultado da leitura solicitada no ciclo anterior (latência = 1 ciclo)
            if (exp_rd_d1) begin
                read_checks++;
                if (q !== exp_q_d1) begin
                    $error("[SCOREBOARD] Erro no addr 0x%03h! Esperado: 0x%04h, Obtido: 0x%04h",
                           exp_addr_d1, exp_q_d1, q);
                    error_count++;
                end
            end

            // Atualiza modelo de referência com a operação atual
            if (w) begin
                ref_mem[a]      <= d;
                addr_written[a] <= 1'b1;
                exp_rd_d1       <= 1'b0;
            end else begin
                exp_rd_d1       <= addr_written[a]; // Só checa se o endereço já foi escrito
                exp_q_d1        <= ref_mem[a];
                exp_addr_d1     <= a;
            end
        end
    end

    // =========================================================================
    // 5. Sequência de Testes (Direcionados + CRV)
    // =========================================================================
    task automatic write_word(input logic [AW-1:0] addr, input logic [DW-1:0] data);
        @(negedge clk);
        w = 1'b1;
        a = addr;
        d = data;
    endtask

    task automatic read_word(input logic [AW-1:0] addr);
        @(negedge clk);
        w = 1'b0;
        a = addr;
        d = '0;
    endtask

    initial begin
        static sram_tx tx = new();

        addr_written = '0;
        w = 1'b0; a = '0; d = '0;

        // Fase 1: Reset
        reset = 1'b1;
        repeat (3) @(posedge clk);
        @(negedge clk);
        reset = 1'b0;

        // Fase 2: Pré-carga direcionada nas bordas dos 4 bancos (evita X no CRV)
        for (int b = 0; b < 4; b++) begin
            write_word({b[1:0], 8'h00}, 16'hA000 + (b << 8) + 16'h00);
            write_word({b[1:0], 8'h01}, 16'hA000 + (b << 8) + 16'h01);
            write_word({b[1:0], 8'h02}, 16'hA000 + (b << 8) + 16'h02);
            write_word({b[1:0], 8'hFE}, 16'hA000 + (b << 8) + 16'hFE);
            write_word({b[1:0], 8'hFF}, 16'hA000 + (b << 8) + 16'hFF);
        end

        // Fase 3: Leitura direcionada cruzando fronteiras de bancos (0FF -> 100 -> 1FF -> 200...)
        for (int b = 0; b < 4; b++) begin
            read_word({b[1:0], 8'h00});
            read_word({b[1:0], 8'hFF});
        end

        // Fase 4: 200 ciclos de Constrained Random Verification (CRV)
        repeat (200) begin
            @(negedge clk);
            assert(tx.randomize()) else $fatal("[TB] Falha na randomização.");
            w = tx.w;
            a = tx.get_addr();
            d = tx.d;
        end

        // Drena a última leitura
        @(negedge clk);
        w = 1'b0;
        repeat (3) @(posedge clk);

        $display("==================================================");
        $display("Simulação finalizada!");
        $display("Leituras verificadas : %0d", read_checks);
        $display("Erros no Scoreboard  : %0d", error_count);
        $display("Cobertura Funcional  : %0.2f%%", cov_inst.get_inst_coverage());
        $display("==================================================");

        if (error_count == 0)
            $display("RESULTADO: PASS");
        else
            $display("RESULTADO: FAIL");

        $finish;
    end

endmodule