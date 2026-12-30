`timescale 1ns/1ps

module tb_divisor_clock #(
    parameter real      CLK_BASE_FREQ_MHZ = 16.0,
    parameter real      NEW_FREQ_MHZ = 1.0
);

    localparam  real PERIODO = (1000.0 / CLK_BASE_FREQ_MHZ);
    localparam  real NOVO_PERIODO = (1000.0 / NEW_FREQ_MHZ);

    logic clk_i_tb, reset_tb, trig_tb;

    divisor_clock #(.BASE_FREQ(CLK_BASE_FREQ_MHZ), .NEW_FREQ(NEW_FREQ_MHZ)) dut (
        .clk_i(clk_i_tb),
        .reset_i(reset_tb),
        .trig_o(trig_tb)
    );

    initial begin : clock_16MHz // f = 16MHz -> T_clk = 62.5ns
        clk_i_tb = 1'b0;
        forever #(PERIODO/2.0) clk_i_tb = ~clk_i_tb; 
    end

    initial begin : gerando_estimulos
        $dumpfile("teste_divisor_clock.vcd");
        $dumpvars(0, tb_divisor_clock);

        $display("======================================================================");
        $display("CLOCK BASE:   %0.0f (Tclk = %0.2f)", CLK_BASE_FREQ_MHZ, PERIODO);
        $display("NOVO BASE:    %0.0f (Tclk = %0.2f)", NEW_FREQ_MHZ, NOVO_PERIODO);
        $display("======================================================================");

        reset_tb = 1'b1;
        repeat(3) @(posedge clk_i_tb);
    
        @(negedge clk_i_tb);
        reset_tb = 1'b0;

        repeat(100) @(posedge clk_i_tb);

        $finish(2);
    end

    always @(clk_i_tb) begin
        $display("time=%t \tclk_in=%b \treset=%b \tclk_trig=%b", $realtime, clk_i_tb, reset_tb, trig_tb);
    end
    
endmodule
