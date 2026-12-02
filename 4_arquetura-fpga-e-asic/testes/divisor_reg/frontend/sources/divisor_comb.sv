module divisor_comb #(
    parameter N = 32
)(
    input   logic   [N-1:0]  a_i,
    input   logic   [N-1:0]  b_i,
    output  logic   [N-1:0]  y_o
);
    assign y_o = (b_i == 'h0) ? {N{1'b1}} : (a_i / b_i);
endmodule