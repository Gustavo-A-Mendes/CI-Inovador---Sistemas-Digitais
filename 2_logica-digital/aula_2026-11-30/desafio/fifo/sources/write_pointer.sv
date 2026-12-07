module write_pointer #(
    parameter N = 8
)(
    input   logic               wckl_i,
    input   logic               wrst_n_i,
    input   logic               wr_i,
    input   logic               wfull_i,
    output  logic   [N-1:0]     wbin_o,
    output  logic   [N-1:0]     wgray
);
    initial begin
        wbin = 0;
    end

    always_ff @( posedge wckl_i or negedge wrst_n_i ) begin
        if (!wrst_n_i) begin
            wbin_o  <=  'd0;
            wgray   <=  'd0;
        end
        else ((wr_i) && (!wfull_i)) begin
            wbin_o  <=  wbin_o + 'd1;
            wgray   <=  (wbin_o>>1)^wbin_o;
        end
    end

    // Verify that it has no more than one bit difference
	always @(posedge wckl_i)
		assert((wgray == $past(wgray))
			||($onehot(wgray ^ $past(wgray))));

endmodule