module SPRAM1024X16 #(
    parameter DW = 16,
    parameter AW = 10
)(
    // Entradas:
    input   logic               clk,    // relógio do sistema
    input   logic               reset,  // Ativo em nível alto
    input   logic               w,      // pedido de escrita em "a", ativo alto
    input   logic   [DW-1:0]    d,      // dado de entrada
    input   logic   [AW-1:0]    a,      // endereço B
    
    // Saídas:
    output  logic   [DW-1:0]    q       // Dado de saída
);
    logic [3:0]     write_mem;
    logic [3:0]     read_mem;
    logic [1:0]     sel_mem;
    logic [1:0]     sel_mem_q;  // Latência na entrada de seleção, para sincronizar com latência da SPRAM
    logic [DW-1:0]  mem_q [4];
    
    assign sel_mem = a[9:8];

    always_ff @( posedge clk ) begin
        if (reset) begin
            sel_mem_q <= 2'b00;
        end
        else if (!w) begin
            sel_mem_q <= sel_mem;
        end
    end
    
    always_comb begin
        write_mem   =   4'b0000;
        read_mem    =   4'b0000;
        
        if (!reset) begin
            if (w)  write_mem[sel_mem]  = 1'b1;
            else    read_mem[sel_mem]   = 1'b1;
        end
    end

    genvar i;
    generate
        for (i = 0; i < 4; i++) begin : gen_bank
            SPRAM256X8 #(
                .DW(8),
                .AW(8)
            ) SRAM1 (
                .QI(mem_q[i][15:8]),
                .D(d[15:8]),
                .ADR(a[7:0]),
                .CLK(clk),
                .read_request(read_mem[i]),
                .write_request(write_mem[i])
            );

            SPRAM256X8 #(
                .DW(8),
                .AW(8)
            ) SRAM0 (
                .QI(mem_q[i][7:0]),
                .D(d[7:0]),
                .ADR(a[7:0]),
                .CLK(clk),
                .read_request(read_mem[i]),
                .write_request(write_mem[i])
            );
        end
    endgenerate

    assign q = mem_q[sel_mem_q];

endmodule