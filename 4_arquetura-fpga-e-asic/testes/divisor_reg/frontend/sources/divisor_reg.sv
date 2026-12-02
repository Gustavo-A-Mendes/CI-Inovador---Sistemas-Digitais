module divisor_reg #(
    parameter N = 32
)(

    input   logic           clk_i,
    input   logic           rst_n_i,
    input   logic   [N-1:0] a_i,
    input   logic   [N-1:0] b_i,
    output  logic   [N-1:0] y_o
);

    logic   [N-1:0] a_reg_q;
    logic   [N-1:0] b_reg_q;
    logic   [N-1:0] y_reg_d, y_reg_q;

    always_ff @( posedge clk_i or negedge rst_n_i ) begin
        if (!rst_n_i) begin
            a_reg_q <= 'h0;
            b_reg_q <= 'h0;
            y_reg_q <= 'h0;
        end
        else begin
            a_reg_q <=  a_i;
            b_reg_q <=  b_i;
            y_reg_q <=  y_reg_d;
        end
    end

    // Instancia do divisor combinacional:
    divisor_comb COMB_DIV(
        .a_i(a_reg_q),
        .b_i(b_reg_q),
        .y_o(y_reg_d)
    );
    
    assign y_o = y_reg_q;
endmodule