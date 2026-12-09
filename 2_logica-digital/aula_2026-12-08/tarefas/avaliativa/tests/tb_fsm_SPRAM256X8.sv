`timescale 1ns/1ps

module tb_fsm_SPRAM256X8;

    localparam logic [7:0] START_ADDR = 8'h00; // Ajuste para 8'hE0 se usar Hipótese B
    localparam logic [7:0] READ_ADDR  = 8'h0A; // Ajuste para 8'hEA se usar Hipótese B
    localparam logic [7:0] START_DATA = 8'hE0;
    localparam logic [7:0] EXP_DATA   = START_DATA + (READ_ADDR - START_ADDR);

    logic       clk = 1'b0;
    logic       reset;
    logic [7:0] dado;
    logic       fim;

    // Instância do DUT
    fsm_SPRAM256X8 #(
        .START_ADDR (START_ADDR),
        .READ_ADDR  (READ_ADDR),
        .START_DATA (START_DATA),
        .NUM_WRITES (20)
    ) dut (
        .clk   (clk),
        .reset (reset),
        .dado  (dado),
        .fim   (fim)
    );

    // Clock de 100 MHz -> Tclk = 10 ns
    always #5 clk = ~clk;

    initial begin
        $display("============================================================");
        $display("TESTBENCH - fsm_SPRAM256X8");
        $display("Configuracao: START_ADDR=0x%02h | READ_ADDR=0x%02h | EXP_DATA=0x%02h",
                 START_ADDR, READ_ADDR, EXP_DATA);
        $display("============================================================");

        // 1. Mantém reset ativo por 1050 ns (105 ciclos) para respeitar
        //    o bloqueio inicial de 1000 ns (#1e3) da macro oficial SPRAM256X8.v
        $display("[%0t ns] [TESTE 1] Reset inicial (1050 ns) e verificacao de fim == 0...", $time);
        reset = 1'b1;
        repeat (105) @(posedge clk);
        assert (fim === 1'b0)
            $display("[%0t ns] [PASS] Teste 1: fim mantido em 0 durante o reset.", $time);
        else
            $error("[%0t ns] [FAIL] Teste 1: fim deveria ser 0 durante o reset.", $time);

        // 2. Libera reset e aguarda conclusão da FSM
        $display("[%0t ns] [TESTE 2] Liberando reset: executando 20 escritas e leitura em 0x%02h...",
                 $time, READ_ADDR);
        @(negedge clk);
        reset = 1'b0;

        wait (fim === 1'b1);

        @(negedge clk);
        assert (dado === EXP_DATA)
            $display("[%0t ns] [PASS] Teste 2: Operacao concluida! addr=0x%02h | dado=0x%02h | fim=%0b",
                     $time, READ_ADDR, dado, fim);
        else
            $error("[%0t ns] [FAIL] Teste 2: Esperado dado=0x%02h, obtido=0x%02h",
                   $time, EXP_DATA, dado);

        // 3. Confirma que fim e dado permanecem estáveis até novo reset
        $display("[%0t ns] [TESTE 3] Verificando estabilidade de fim e dado em S_FIM por 5 ciclos...", $time);
        repeat (5) begin
            @(posedge clk);
            assert (fim === 1'b1 && dado === EXP_DATA)
                else $error("[%0t ns] [FAIL] Teste 3: Saidas nao se mantiveram estaveis em S_FIM.", $time);
        end
        $display("[%0t ns] [PASS] Teste 3: Saidas permaneceram estaveis em S_FIM.", $time);

        // 4. Testa novo reset (deve zerar fim e retornar a S_INICIO)
        $display("[%0t ns] [TESTE 4] Aplicando novo reset e verificando retorno de fim para 0...", $time);
        @(negedge clk);
        reset = 1'b1;

        repeat (2) @(posedge clk);
        @(negedge clk);
        assert (fim === 1'b0)
            $display("[%0t ns] [PASS] Teste 4: Reset posterior zerou fim corretamente.", $time);
        else
            $error("[%0t ns] [FAIL] Teste 4: Reset posterior nao zerou fim.", $time);

        $display("============================================================");
        $display("[%0t ns] Simulacao concluida.", $time);
        $display("============================================================");
        $finish;
    end

endmodule