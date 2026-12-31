module manchester2bit #(
    parameter W = 16
) (
    input   logic   [(2*W)-1:0] manch_pairs_i,
    output  logic   [W-1:0]     bits_o
);
    
    always_comb begin
        for (int id = 0; id < W; id++) begin

            // leitura LSB -> adiciona dois bits por vez, para cada bit lido:
            if (manch_pairs_i[(2*id) +: 2] == 2'b01) begin
                bits_o[id] = 1'b0;
            end
            else begin
                bits_o[id] = 1'b1;
            end
        end
    end
endmodule
