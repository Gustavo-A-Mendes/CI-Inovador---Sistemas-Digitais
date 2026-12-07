module rgray_syncronizer #(
    parameter N = 8
)(
    input   logic           wclk_i,
    input   logic           wrst_n_i,
    input   logic   [N-1:0] rgray_i,
    output  logic   [N-1:0] sync_rgray_o
);
    logic [N-1:0] wq1_rgray, wq2_rgray;

    initial	{ wq2_rgray,  wq1_rgray } = 0;
	
    always @(posedge wclk_i or negedge wrst_n_i) begin
        if (!wrst_n_i) begin
            { wq2_rgray, wq1_rgray } <= 0;
        end
        else begin
            { wq2_rgray, wq1_rgray } <= { wq1_rgray, rgray_i };
        end
    end

    assign sync_rgray_o = wq2_rgray;
endmodule