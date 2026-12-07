module wgray_syncronizer #(
    parameter N = 8
)(
    input   logic           rclk_i,
    input   logic           rrst_n_i,
    input   logic   [N-1:0] wgray_i,
    output  logic   [N-1:0] sync_wgray_o
);
    logic [N-1:0] rq1_wgray, rq2_wgray;

    initial	{ rq2_wgray,  rq1_wgray } = 0;
	
    always @(posedge rclk_i or negedge rrst_n_i) begin
        if (!rrst_n_i) begin
            { rq2_wgray, rq1_wgray } <= 0;
        end
        else begin
            { rq2_wgray, rq1_wgray } <= { rq1_wgray, rgray_i };
        end
    end

    assign sync_wgray_o = rq2_wgray;
endmodule