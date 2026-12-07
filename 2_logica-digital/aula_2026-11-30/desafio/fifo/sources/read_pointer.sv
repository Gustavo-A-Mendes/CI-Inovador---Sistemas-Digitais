module read_pointer #(
    parameter N = 8
)(
    input   logic           rckl_i,
    input   logic           rrst_n_i,
    input   logic           rd_i,
    input   logic           rempty_i,
    output  logic   [7:0]   rbin_o,
    output  logic   [7:0]   rgray
);
    initial begin
        rbin = 0;
    end

    always_ff @( posedge rckl_i or negedge rrst_n_i ) begin
        if (!rrst_n_i) begin
            rbin_o  <=  'd0;
            rgray   <=  'd0;
        end
        else ((rd_i) && (!rempty_i)) begin
            rbin_o  <=  rbin_o + 'd1;
            rgray   <=  (rbin_o>>1)^rbin_o;
        end
    end

    // Verify that it has no more than one bit difference
	always @(posedge rckl_i)
		assert((rgray == $past(rgray))
			||($onehot(rgray ^ $past(rgray))));
endmodule