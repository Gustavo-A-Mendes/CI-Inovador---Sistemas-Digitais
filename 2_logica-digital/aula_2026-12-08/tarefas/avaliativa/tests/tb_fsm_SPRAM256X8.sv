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

    // Clock de 100 MHz (período = 10 ns)
    always #5 clk = ~clk;

    initial begin
        // 1. Aplica reset
        reset = 1'b1;
        repeat (3) @(posedge clk);
        assert (fim === 1'b0)
            else $error("[FAIL] fim deveria ser 0 durante o reset.");

        // 2. Libera reset e aguarda fim == 1
        @(negedge clk);
        reset = 1'b0;

        wait (fim === 1'b1);
        @(negedge clk);

        assert (dado === EXP_DATA)
            $display("[PASS] Operacao concluida! addr=0x%02h | dado=0x%02h | fim=%0b",
                     READ_ADDR, dado, fim);
        else
            $error("[FAIL] Esperado dado=0x%02h, obtido=0x%02h", EXP_DATA, dado);

        // 3. Confirma que fim e dado permanecem estáveis até novo reset
        repeat (5) begin
            @(posedge clk);
            assert (fim === 1'b1 && dado === EXP_DATA)
                else $error("[FAIL] Saidas nao se mantiveram estaveis em S_FIM.");
        end

        // 4. Testa novo reset (deve zerar fim e voltar ao estado S_INICIO)
        @(negedge clk);
        reset = 1'b1;
        repeat (2) @(posedge clk);
        @(negedge clk);
        assert (fim === 1'b0)
            $display("[PASS] Reset posterior zerou fim corretamente.");
        else
            $error("[FAIL] Reset posterior nao zerou fim.");

        $display("Simulacao concluida.");
        $finish;
    end

endmodule