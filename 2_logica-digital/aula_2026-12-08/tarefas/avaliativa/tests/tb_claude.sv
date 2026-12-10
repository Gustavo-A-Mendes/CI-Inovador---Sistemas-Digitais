`timescale 1ns/10ps

module tb_fsm_SPRAM256X8;
    // Mesmos valores dos parametros do design.
    // Hipotese B: START_ADDR = 8'hE0 e READ_ADDR = 8'hEA
    localparam logic [7:0] START_ADDR = 8'h00;
    localparam logic [7:0] READ_ADDR  = 8'h0A;
    localparam logic [7:0] START_DATA = 8'hE0;
    localparam logic [4:0] NUM_WRITES = 5'd20;

    logic       clk = 0;
    logic       reset = 1;
    logic [7:0] dado;
    logic       fim;

    int erros   = 0;
    int escritas = 0;

    fsm_SPRAM256X8 #(
        .START_ADDR(START_ADDR),
        .READ_ADDR (READ_ADDR),
        .START_DATA(START_DATA),
        .NUM_WRITES(NUM_WRITES)
    ) dut (.clk(clk), .reset(reset), .dado(dado), .fim(fim));

    // clock de 100 MHz
    always #5 clk = ~clk;

    // Valor esperado em "dado": so existe se READ_ADDR esta na faixa escrita
    logic [7:0] dado_esp;
    logic       tem_esp;
    always_comb begin
        tem_esp  = (READ_ADDR >= START_ADDR) && (READ_ADDR < START_ADDR + NUM_WRITES);
        dado_esp = START_DATA + (READ_ADDR - START_ADDR);
    end

    // Monitor: confere cada escrita (endereco e dado) na borda de subida
    always @(posedge clk)
        if (!reset && dut.sram_wr_req) begin
            $display("%t escrita adr=%h dado=%h", $time, dut.sram_adr, dut.sram_d);
            if (dut.sram_adr !== 8'(START_ADDR + escritas) ||
                dut.sram_d   !== 8'(START_DATA + escritas)) begin
                $display("ERRO: escrita %0d incorreta", escritas);
                erros++;
            end
            escritas++;
        end

    // Espera "fim" subir (com timeout) e confere o resultado da rodada
    task automatic confere_rodada(input string nome);
        int ciclos = 0;
        logic [7:0] dado_ref;

        while (fim !== 1'b1 && ciclos < 400) begin
            @(negedge clk);
            ciclos++;
        end

        if (fim !== 1'b1) begin
            $display("ERRO (%s): timeout esperando fim", nome);
            erros++;
        end else begin
            if (escritas != NUM_WRITES) begin
                $display("ERRO (%s): %0d escritas, esperado %0d", nome, escritas, NUM_WRITES);
                erros++;
            end
            if (tem_esp) begin
                if (dado !== dado_esp) begin
                    $display("ERRO (%s): dado=%h esperado=%h", nome, dado, dado_esp);
                    erros++;
                end else
                    $display("OK   (%s): dado=%h", nome, dado);
            end else
                $display("INFO (%s): READ_ADDR nao foi escrito, dado=%h (indefinido e esperado)", nome, dado);

            // fim e dado devem ficar congelados ate o proximo reset
            dado_ref = dado;
            repeat (10) begin
                @(negedge clk);
                if (fim !== 1'b1 || dado !== dado_ref) begin
                    $display("ERRO (%s): fim/dado mudaram depois do fim", nome);
                    erros++;
                end
            end
        end
    endtask

    initial begin
        $dumpfile("waves.vcd");
        $dumpvars(0, tb_fsm_SPRAM256X8);

        // Reset longo: o modelo da SRAM reclama se for habilitada nos primeiros 1000 ns
        repeat (110) @(negedge clk);
        if (fim !== 1'b0 || dado !== 8'h00) begin
            $display("ERRO: fim/dado deveriam ser 0 durante o reset");
            erros++;
        end

        // Rodada 1
        escritas = 0;
        reset = 0;
        confere_rodada("rodada 1");

        // Novo reset: fim volta a 0 e tudo recomeca
        reset = 1;
        escritas = 0;
        repeat (3) @(negedge clk);
        if (fim !== 1'b0 || dado !== 8'h00) begin
            $display("ERRO: reset nao zerou fim/dado");
            erros++;
        end

        // Rodada 2
        reset = 0;
        confere_rodada("rodada 2");

        if (erros == 0) $display("PASSOU: nenhum erro");
        else            $display("FALHOU: %0d erro(s)", erros);
        $finish;
    end
endmodule