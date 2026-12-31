module divisor_clock #(
    parameter real BASE_FREQ = 16.0, // frequência em MHz
    parameter real NEW_FREQ  = 1.0,
    parameter int  INIT_COUNT = 0     // 0 para TX; MAX_COUNT/2 para RX
) (
    input   logic           clk_i,
    input   logic           reset_i,
    output  logic           trig_o
);
    localparam int MAX_COUNT = int'(BASE_FREQ / NEW_FREQ);
    localparam int W = (MAX_COUNT > 1) ? $clog2(MAX_COUNT) : 1;

    logic   [W-1:0] counter_q, counter_d;
    logic           clk_trig;

    assign counter_d = counter_q + 1'd1;

    always_ff @( posedge clk_i ) begin : GERADOR_TRIGGER_NEW_FREQ
        if (reset_i) begin
            clk_trig    <=  1'b0;
            counter_q   <=  W'(INIT_COUNT);
        end
        else begin
            clk_trig    <=  1'b0;
            counter_q   <=  counter_d;

            if (counter_q == W'(MAX_COUNT-1)) begin
                clk_trig    <=  1'b1;
                counter_q   <=  'd0;
            end
        end
    end

    assign trig_o = clk_trig;
endmodule
