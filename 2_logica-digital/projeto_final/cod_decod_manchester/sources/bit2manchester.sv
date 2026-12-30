module bit2manchester #(
    parameter W = 16
) (
    input   logic   [W-1:0]     bits_i,
    output  logic   [(2*W)-1:0] manch_bits_o
);
    
    always_comb begin
        for (int id = 0; id < W; id++) begin

            // leitura LSB -> adiciona dois bits por vez, para cada bit lido:
            if (bits_i[id] == 1'b0) begin
                manch_bits_o[2*id +: 2] = 2'b01;
            end
            else begin
                manch_bits_o[2*id +: 2] = 2'b10;
            end
        end
    end
endmodule
