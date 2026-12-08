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

    logic [7:0] wbin_next, wgray_next;
    initial begin
        wbin = 0;
    end

    always_ff @( posedge wckl_i or negedge wrst_n_i ) begin
        if (!wrst_n_i) begin
            wbin_o  <=  'd0;
            wgray   <=  'd0;
        end
        else begin
            wbin_o  <=  wbin_next;
            wgray   <=  wgray_next;
        end
    end

    always_comb begin
        if ((wr_i) && (!wfull_i)) begin
            wbin_next = wbin_o + 8'd1;
        end
        else begin
            wbin_next = wbin_o;
        end

        wgray_next = (wbin_next>>1)^wbin_next; 
    end

    // Verify that it has no more than one bit difference
	always @(posedge wckl_i)
		assert((wgray == $past(wgray))
			||($onehot(wgray ^ $past(wgray))));

endmodule