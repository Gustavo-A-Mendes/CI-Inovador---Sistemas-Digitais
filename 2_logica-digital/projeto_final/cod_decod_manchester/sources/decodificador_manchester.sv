module decodificador_manchester #(
    parameter   W = 16,
    parameter   BASE_FREQ = 16, // em MHz
    parameter   BIT_FREQ = 1    // em MHz
) (
    input   logic           clk,    // 16 MHz
    input   logic           reset,
    input   logic           RX,   // MSB first
    input   logic           RX_n,
    output  logic           dado_valido,
    output  logic   [W-1:0] dado, 
    output  logic           sync,
    output  logic           paridade_ok
);
    localparam int HALF_CHIP = (BASE_FREQ / (2 * BIT_FREQ)) / 2;

    logic inicia_q, inicia_d;

    // RX|RX_n ==> [sync, meta]
    logic   [1:0]   RX_sync, RX_n_sync;
    logic   [W-1:0] dado_d;

    // palavra completa codificada = (sync + bits + p)
    //      sync -> 6 bits, sinal de sincronização codificado para gerar a transição de sinal de 3 bit time
    //      bits -> 2*W bits, palavra de entrada codificada em manchester
    //      p    -> 1 bit, sinal de paridade impar
    logic   [$clog2(2*W)-1:0] counter_q, counter_d;

    logic               trig_2MHz;
    logic   [5:0]       sync_codificado_q, sync_codificado_d;
    logic   [(2*W)-1:0] dado_codificado_q, dado_codificado_d;
    logic   [1:0]       p_codificado_q, p_codificado_d;
    logic               nivel_lido;
    logic               p_detectado;    // paridade ímpar

    // gerador do pulso de 2 MHz, para gerar as transições da codificação Manchester:
    divisor_clock #(
        .BASE_FREQ(BASE_FREQ),
        .NEW_FREQ((2*BIT_FREQ)),
        .INIT_COUNT(HALF_CHIP)
    ) trig2M (
        .clk_i(clk),
        .reset_i(reset || (state_q == ST_INIT)),
        .trig_o(trig_2MHz)
    );

    // conversor dos bits de entrada para o sinal transmitido codificado em manchester:
    manchester2bit #(.W(W)) manch2bit (
        .manch_pairs_i(dado_codificado_q),
        .bits_o(dado_d)
    );
        
    typedef enum logic [1:0] { 
        ST_INIT =   2'd0,
        ST_SYNC =   2'd1,
        ST_DATA =   2'd2,
        ST_P    =   2'd3
    } state_t;
    state_t state_q, state_d;
    
    always_ff @(posedge clk) begin : ATUALIZA_SAIDAS
        if (reset) begin    // limpa sinais 
            state_q     <=  ST_INIT;
            counter_q   <=  'd0;

            inicia_q    <=  1'b0;

            RX_sync     <=  2'b00;
            RX_n_sync   <=  2'b00;

            sync_codificado_q   <=  6'b000000;
            dado_codificado_q   <=  'd0;
            p_codificado_q      <=  2'b00;

            dado        <=  'd0;
            dado_valido <=  1'b0;
            sync        <=  1'b0;
            paridade_ok <=  1'b0;
        end
        else begin
            inicia_q    <=  inicia_d;

            // Sincronizador de 2 FFs rodando livre em 16 MHz
            RX_sync     <=  2'({RX_sync, RX});
            RX_n_sync   <=  2'({RX_n_sync, RX_n});

            dado_valido <=  1'b0;

            if (trig_2MHz || state_q == ST_INIT) begin
                state_q     <=  state_d;
                counter_q   <=  counter_d;
                
                sync_codificado_q   <=  sync_codificado_d;
                dado_codificado_q   <=  dado_codificado_d;
                p_codificado_q      <=  p_codificado_d;

                // Atualiza o tipo de sync no momento em que seus 6 niveis forem recebidos:
                if (sync_codificado_d == 6'b111000) begin
                    sync        <=  1'b1;   // Comando/Status
                end
                else if (sync_codificado_d == 6'b000111) begin
                    sync        <=  1'b0;   // Dado
                end 

                if ((state_q == ST_P) && (counter_q == 1)) begin
                    dado        <=  dado_d;
                    dado_valido <=  1'b1;
                    
                    if (p_codificado_d == 2'b10) begin
                        paridade_ok <=  (p_detectado == 1'b1);
                    end
                    else if (p_codificado_d == 2'b01) begin
                        paridade_ok <=  (p_detectado == 1'b0);
                    end 
                    else begin
                        paridade_ok <=  1'b0;
                    end
                end
            end
        end
    end

    always_comb begin : FSM_BEHAVIOR
        inicia_d    =   (RX_sync[1] != RX_n_sync[1]);

        nivel_lido  =   ({RX_sync[1], RX_n_sync[1]} == 2'b10) ? 1'b1 : 1'b0;
        p_detectado =   ~^dado_d;

        state_d     =   ST_INIT;
        counter_d   =   counter_q + 'd1;

        sync_codificado_d   = sync_codificado_q;
        dado_codificado_d   = dado_codificado_q;
        p_codificado_d      = p_codificado_q;

        case (state_q)
            ST_INIT: begin
                counter_d = 'd0;

                // Inicia a recepção:
                if (inicia_d && !inicia_q) begin
                    state_d = ST_SYNC;
                end
                else begin
                    state_d = ST_INIT;
                end
            end 

            ST_SYNC: begin
                sync_codificado_d = 6'({sync_codificado_q, nivel_lido});
                
                // Tipo de sync detectada! Iniciando a coleta do dado codificado:
                if (counter_q == 'd5) begin
                    counter_d = 'd0;
                    state_d = ST_DATA;
                end
                else begin
                    state_d = ST_SYNC;
                end
            end 

            ST_DATA: begin
                dado_codificado_d = (2*W)'({dado_codificado_q, nivel_lido});
                
                // dado codificado capturado por completo! indo para verificação da paridade:
                if (counter_q == (2*W-1)) begin
                    counter_d = 'd0;
                    state_d = ST_P;
                end
                else begin
                    state_d = ST_DATA;
                end
            end 

            ST_P: begin
                p_codificado_d = 2'({p_codificado_q, nivel_lido});

                // paridade codificada capturada e verificada! Retornando para o estado INIT:
                if (counter_q == 1) begin
                    counter_d = 'd0;
                    state_d = ST_INIT;
                end
                else begin
                    state_d = ST_P;
                end
            end

            default: begin
                state_d = ST_INIT;    
            end
        endcase
    end

endmodule
