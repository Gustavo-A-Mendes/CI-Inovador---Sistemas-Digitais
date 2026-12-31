module codificador_manchester #(
    parameter   W = 16,
    parameter   BASE_FREQ = 16, // em MHz
    parameter   BIT_FREQ = 1    // em MHz
) (
    input   logic           clk,    // 16 MHz
    input   logic           reset,
    input   logic   [W-1:0] bits,   // MSB first
    input   logic           sync_t,
    input   logic           gatilho,
    output  logic           TX, 
    output  logic           TX_n,
    output  logic           sync
);
    // palavra completa codificada = (sync + bits + p)
    //      sync -> 6 bits, sinal de sincronização codificado para gerar a transição de sinal de 3 bit time
    //      bits -> 2*W bits, palavra de entrada codificada em manchester
    //      p    -> 1 bit, sinal de paridade impar
    logic   [$clog2(2*W)-1:0] counter_q, counter_d;

    logic               trig_2MHz;
    logic   [5:0]       sync_codificado;
    logic   [(2*W)-1:0] bits_codificados;
    logic               paridade_impar;
    logic   [1:0]       p_codificado;
    logic               bit_lido;

    // gerador do pulso de 2 MHz, para gerar as transições da codificação Manchester:
    divisor_clock #(.BASE_FREQ(BASE_FREQ), .NEW_FREQ((2*BIT_FREQ))) trig2M (
        .clk_i(clk),
        .reset_i(reset || (state_q == ST_INIT)),
        .trig_o(trig_2MHz)
    );

    // conversor dos bits de entrada para o sinal transmitido codificado em manchester:
    bit2manchester #(.W(W)) bit2manch (
        .bits_i(bits),
        .manch_bits_o(bits_codificados)
    );
    
    assign sync_codificado  =   (sync_t) ? 6'b111000 : 6'b000111;
    assign paridade_impar   =   ~^bits;
    assign p_codificado     =   (paridade_impar) ? 2'b10 : 2'b01;

    typedef enum logic [1:0] { 
        ST_INIT     =   2'd0,
        ST_SYNC     =   2'd1,
        ST_DATA     =   2'd2,
        ST_PARIDADE =   2'd3
    } state_t;
    state_t state_q, state_d;

    always_ff @(posedge clk) begin : ATUALIZA_SAIDAS
        if (reset) begin    // limpa sinais 
            state_q     <= ST_INIT;
            counter_q   <= 'd0;
        end
        else if (trig_2MHz || state_q == ST_INIT) begin
            state_q     <= state_d;
            counter_q   <= counter_d;
        end
    end

    always_comb begin : TX_BIT
        bit_lido    = 1'b0;

        case (state_q)
            ST_INIT: begin
            end 

            ST_SYNC: begin
                bit_lido = sync_codificado[(6-counter_q)-1];
            end 

            ST_DATA: begin
                bit_lido = bits_codificados[((2*W)-counter_q)-1];
            end 

            ST_PARIDADE: begin
                bit_lido = p_codificado[(2-counter_q)-1];
            end
        endcase
    end

    always_comb begin : FSM_BEHAVIOR
        state_d =   ST_INIT;
        counter_d = counter_q + 'd1;
        sync    =   1'b0;
        TX      =   1'b0;
        TX_n    =   1'b0;

        case (state_q)
            ST_INIT: begin
                counter_d = 'd0;
                if (gatilho) begin
                    state_d = ST_SYNC;
                end
                else begin
                    state_d = ST_INIT;
                end
            end 

            ST_SYNC: begin
                sync    = 1'b1;
                TX      = bit_lido;
                TX_n    = ~bit_lido;

                if (counter_q == 'd5) begin
                    counter_d = 'd0;
                    state_d = ST_DATA;
                end
                else begin
                    state_d = ST_SYNC;
                end
            end 

            ST_DATA: begin
                TX      = bit_lido;
                TX_n    = ~bit_lido;
                
                if (counter_q == (2*W-1)) begin
                    counter_d = 'd0;
                    state_d = ST_PARIDADE;
                end
                else begin
                    state_d = ST_DATA;
                end
            end 

            ST_PARIDADE: begin
                TX      = bit_lido;
                TX_n    = ~bit_lido;

                if (counter_q == 'd1) begin
                    counter_d = 'd0;
                    state_d   = ST_INIT;
                end
                else begin
                    state_d = ST_PARIDADE;
                end
            end

            default: begin
                state_d = ST_INIT;    
            end
        endcase
    end

endmodule
