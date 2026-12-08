module design_multiplexa_sram #(
    parameter   DW = 8,
                AW = 8
)(
    // Input:
    input   logic               clk,
    input   logic               reset,
    input   logic               w_a,
    input   logic               r_a,
    input   logic   [AW-1:0]    a_a,
    input   logic   [DW-1:0]    d_a,
    input   logic               w_b,
    input   logic               r_b,
    input   logic   [AW-1:0]    a_b,
    input   logic   [DW-1:0]    d_b,

    // Saidas:
    output  logic   [DW-1:0]    q_a,
    output  logic               pronto_a,
    output  logic   [DW-1:0]    q_b,
    output  logic               pronto_b
);
    logic           wr_a, rd_a, wr_b, rd_b;
    logic           rd_a_q, rd_b_q; // *
    logic           rd_mux, wr_mux;    
    logic [AW-1:0]  addr;
    logic [DW-1:0]  data_in;
    logic [DW-1:0]  data_out;

    // *:   Como as especificações de projeto pede para registrar a saída da memória antes de atribuir a r_a/r_b,
    //      então o sinal de requisição da leitura tem que ser "segurado" por 1 ciclo também

    // ======================================================================
    // Árbitro de prioridade estática: w_a > r_a > w_b > r_b
    always_comb begin
        {wr_a, rd_a, wr_b, rd_b} = 4'b0000;

        if (w_a) begin
            {wr_a, rd_a, wr_b, rd_b} = 4'b1000;
        end
        else if (r_a) begin
            {wr_a, rd_a, wr_b, rd_b} = 4'b0100;
        end
        else if (w_b) begin
            {wr_a, rd_a, wr_b, rd_b} = 4'b0010;
        end
        else if (r_b) begin
            {wr_a, rd_a, wr_b, rd_b} = 4'b0001;
        end
    end
    
    // Multiplexação para a porta única da SRAM:
    assign rd_mux   = rd_a | rd_b;
    assign wr_mux   = (~reset) & (wr_b | wr_a);
    assign addr     = (wr_a | rd_a) ? a_a : a_b;
    assign data_in  = (wr_a) ? d_a : d_b;

    // Instância da memória síncrona:
    SPRAM256X8 #(
        .DW(DW),
        .AW(AW)
    ) SRAM(
        .QI(data_out),
        .D(data_in),
        .ADR(addr),
        .CLK(clk),
        .read_request(rd_mux),
        .write_request(wr_mux)
    );
    
    // Estágio sequencial: pipeline de leitura e registradores de saída:
    always_ff @( posedge clk ) begin
        if (reset) begin
            q_a         <=  'd0;
            q_b         <=  'd0;
            rd_a_q      <=  1'd0;
            rd_b_q      <=  1'd0;
            pronto_a    <=  1'b0;
            pronto_b    <=  1'b0;
        end
        else begin
            // Acompanha a latência de 1 ciclo da leitura na SRAM:
            rd_a_q      <=  rd_a;
            rd_b_q      <=  rd_b;

            // Pulsa pronto após 1 ciclo (escrita) ou 2 ciclos (leitura registrada):
            pronto_a    <=  wr_a | rd_a_q;
            pronto_b    <=  wr_b | rd_b_q;
            
            // Registra a saída da SRAM apenas quando o dado correspondente estiver válido:
            if (rd_a_q) begin
                q_a     <=  data_out;
            end
            if (rd_b_q) begin
                q_b     <=   data_out;
            end        
        end
    end
endmodule