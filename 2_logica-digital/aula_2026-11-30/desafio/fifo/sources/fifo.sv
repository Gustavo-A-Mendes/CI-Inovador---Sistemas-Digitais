module fifo #(
    parameter   DW = 8,
                AW = 8
)(
    output  logic   [DW-1:0]    QI,
    input   logic   [DW-1:0]    D,
    input   logic               WCLK,
    input   logic               RCLK,
    input   logic               WRST,
    input   logic               RRST,
    input   logic               read_request,   // pede escrita ativo alto
    input   logic               write_request,
    output  logic               full_flag,  // indica se está cheia a fila, se em nível alto
    output  logic               empty_flag  // indica se está vazia a fila, se em nível alto
);
    logic [DW-1:0] minha_SRAM256X8 [0:(2^AW)-1];

    logic [AW:0] wbin, rbin;    // 1 bit extra apenas para para poder atingir a posição 2^N
    logic [AW:0] wgray, sync_wgray;    // 1 bit extra apenas para para poder atingir a posição 2^N
    logic [AW:0] rgray, sync_rgray;    // 1 bit extra apenas para para poder atingir a posição 2^N
    logic addr_choose;
    logic is_full, is_empty;

    write_pointer #(.N(AW+1)) WR_ptr(
        .wckl_i(WCLK),
        .wrst_n_i(WRST),
        .wr_i(write_request),
        .wfull_i(is_full),
        .wbin_o(wbin),
        .wbin_gray(wgray)
    );

    read_pointer #(.N(AW+1)) RD_ptr(
        .rckl_i(RCLK),
        .rrst_n_i(RRST),
        .rr_i(read_request),
        .rfull_i(is_empty),
        .rbin_o(rbin),
        .rbin_gray(rgray)
    );

    wgray_syncronizer #(.N(AW+1)) WGRAY(
        .rclk_i(RCLK),
        .rrst_n_i(RRST),
        .wgray_i(wgray),
        .sync_wgray_o(sync_wgray)
    );

    rgray_syncronizer #(.N(AW+1)) RGRAY(
        .wclk_i(WCLK),
        .wrst_n_i(WRST),
        .rgray_i(rgray),
        .sync_rgray_o(sync_rgray)
    );

    // Lógica da Memória (OBS.: não se reseta memória)
    always_ff @( posedge WCLK ) begin
        if ( (write_request)&&(!is_full) ) begin
            minha_SRAM256X8[wbin[AW-1:0]] <= D;
        end
    end

    // Leitura Assíncrona:
    assign QI = minha_SRAM256X8[rbin[AW-1:0]];
    
    assign is_empty = (sync_wgray == rgray);
    // Com o conceito do bit extra, a FIFO estará cheia quando (win - rbin = 2^N).
    // Dessa forma a parte "[AW-1:0]" de ambos é igual, porém o bit extra é diferente.
    assign is_full = (wgray[AW:AW-1] == ~sync_rgray[AW:AW-1])
                        &&( wgray[AW-2:0] == sync_rgray[AW-2:0] );

    assign empty_flag = is_empty;
    assign full_flag = is_full;
endmodule