module minha_SRAM256X8 #(
    parameter   DW = 8,
                AW = 8
)(
    output  logic   [DW-1:0]    QI,
    input   logic   [DW-1:0]    D,
    input   logic   [AW-1:0]    ADR,
    input   logic               CLK,
    input   logic               RST,
    input   logic               read_request,
    input   logic               write_request
);
    
    logic [DW-1:0] sram [0:(2^AW)-1];

    always_ff @( posedge CLK ) begin
        if (write_request) begin
            sram[ADR] <= D;
        end
    end

    // Leitura Assíncrona:
    assign QI = sram[ADR];

endmodule