`timescale 1ns/1ps

module tb_codificador_manchester #(
    parameter   W = 16,
    parameter   BASE_FREQ = 16,
    parameter   BIT_FREQ = 1,
    parameter   N = 4
);

    localparam  real PERIODO    = (1000.0 / BASE_FREQ);
    localparam  int  W_FRAME    = 1+W;  // 17 bits (sync_t + bits)
    
    logic           clk_tb;    // 16 MHz
    logic           reset_tb;
    logic   [W-1:0] bits_tb;   // MSB first
    logic           sync_t_tb;
    logic           gatilho_tb;
    logic           TX_tb; 
    logic           TX_n_tb;
    logic           sync_tb;

    logic   [W_FRAME-1:0]   vetor_teste [0:N-1];

    codificador_manchester #(
        .W(W),
        .BASE_FREQ(BASE_FREQ),
        .BIT_FREQ(BIT_FREQ)
    ) dut(
        .clk(clk_tb),
        .reset(reset_tb),
        .bits(bits_tb),
        .sync_t(sync_t_tb),
        .gatilho(gatilho_tb),
        .TX(TX_tb), 
        .TX_n(TX_n_tb),
        .sync(sync_tb)
    );

    initial begin
        clk_tb = 1'b0;
        forever #(PERIODO/2) clk_tb = ~clk_tb;
    end  

    initial begin
        $dumpfile("teste_codificador_manchester.vcd");
        $dumpvars(0, tb_codificador_manchester);

        $readmemb("../tests/vectors/vec_codificador_manchester.mem", vetor_teste);
    end

    initial begin
        reset_tb    = 1'b1;
        bits_tb     = 'd0;
        sync_t_tb   = 1'b0;
        gatilho_tb  = 1'b0;

        repeat(2) @(posedge clk_tb);

        @(negedge clk_tb);
        reset_tb    = 1'b0;

        @(posedge clk_tb);
        #2;
        
        for (int i = 0; i < N; i++) begin
            sync_t_tb   =   vetor_teste[i][(1+W)-1];
            bits_tb     =   vetor_teste[i][0 +: W];
            gatilho_tb     = 1'b1;
            
            @(posedge clk_tb);
            #2;
            gatilho_tb =   1'b0;

            wait(TX_tb == 1'b0 && TX_n_tb == 1'b0);
            repeat(100) @(posedge clk_tb);
        end

        $finish(2);
    end

    always @(clk_tb) begin
        $display("time=%0t \tclk=%b \treset=%b \tgatilho=%b \tsync_t=%b \tbits=%h \tsync=%b \tTX=%b \tTX_n=%b",
            $time, clk_tb, reset_tb, gatilho_tb, sync_t_tb, bits_tb, sync_tb, TX_tb, TX_n_tb);
    end
endmodule
