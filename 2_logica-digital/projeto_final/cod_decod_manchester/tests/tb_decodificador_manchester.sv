`timescale 1ns/1ps

module tb_decodificador_manchester #(
    parameter   W = 16,
    parameter   BASE_FREQ = 16, // em MHz
    parameter   BIT_FREQ = 1,   // em MHz
    parameter   N = 4
);

    localparam  real PERIODO      = (1000.0 / BASE_FREQ);
    localparam  int  CICLOS_CHIP  = BASE_FREQ / (2 * BIT_FREQ); // 8 ciclos por meio-bit (0,5 us)
    localparam  int  W_FRAME      = 6 + (2*W) + 2;              // 40 bits (SYNC + DATA + P)

    logic                   clk_tb;
    logic                   reset_tb;
    logic                   RX_tb;
    logic                   RX_n_tb;
    logic                   dado_valido_tb;
    logic   [W-1:0]         dado_tb;
    logic                   sync_tb;
    logic                   paridade_ok_tb;

    logic   [W_FRAME-1:0]   vetor_teste [0:N-1];

    decodificador_manchester #(
        .W(W),
        .BASE_FREQ(BASE_FREQ),
        .BIT_FREQ(BIT_FREQ)
    ) dut (
        .clk(clk_tb),
        .reset(reset_tb),
        .RX(RX_tb),
        .RX_n(RX_n_tb),
        .dado_valido(dado_valido_tb),
        .dado(dado_tb),
        .sync(sync_tb),
        .paridade_ok(paridade_ok_tb)
    );

    initial begin
        clk_tb = 1'b0;
        forever #(PERIODO/2.0) clk_tb = ~clk_tb;
    end

    initial begin
        $dumpfile("teste_decodificador_manchester.vcd");
        $dumpvars(0, tb_decodificador_manchester);

        $readmemb("../tests/vectors/vec_decodificador_manchester.mem", vetor_teste);
    end

    task automatic envia_frame(input logic [W_FRAME-1:0] frame);
        begin
            // Envia do MSB (sync[5]) até o LSB (paridade)
            for (int b = W_FRAME - 1; b >= 0; b--) begin
                RX_tb   = frame[b];
                RX_n_tb = ~frame[b];
                repeat(CICLOS_CHIP) @(posedge clk_tb);
                #2;
            end

            // Retorna a linha ao estado ocioso (idle)
            RX_tb   = 1'b0;
            RX_n_tb = 1'b0;
        end
    endtask

    initial begin
        reset_tb = 1'b1;
        RX_tb    = 1'b0;
        RX_n_tb  = 1'b0;

        repeat(2) @(posedge clk_tb);

        @(negedge clk_tb);
        reset_tb = 1'b0;

        @(posedge clk_tb);
        #2;

        for (int i = 0; i < N; i++) begin
            envia_frame(vetor_teste[i]);

            // Aguarda o pulso de dado_valido (com folga caso a janela de 2 MHz ainda esteja fechando)
            repeat(CICLOS_CHIP * 4) @(posedge clk_tb);
        end

        $finish(2);
    end

    always @(posedge clk_tb) begin
        if (dado_valido_tb) begin
            $display("time=%0t \tdado_valido=%b \tsync=%b \tdado=%h \tparidade_ok=%b",
                $time, dado_valido_tb, sync_tb, dado_tb, paridade_ok_tb);
        end
    end

endmodule
