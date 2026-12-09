module fsm_SPRAM256X8 #(
    parameter logic [7:0] START_ADDR = 8'h00, // Hipótese B: alterar para 8'hE0
    parameter logic [7:0] READ_ADDR  = 8'h0A, // Hipótese B: alterar para 8'hEA
    parameter logic [7:0] START_DATA = 8'hE0,
    parameter logic [4:0] NUM_WRITES = 5'd20
)(
    input  logic       clk,    // 100 MHz
    input  logic       reset,  // Ativo em nível alto -> retorna a S_INICIO
    output logic [7:0] dado,   // Dado lido (registrado em flip-flops)
    output logic       fim     // Nível baixo no reset, nível alto ao concluir
);

    // Codificação da FSM
    typedef enum logic [2:0] {
        S_INICIO,
        S_ESCREVE,
        S_LEITURA,
        S_CAPTURA,
        S_FIM
    } state_t;

    state_t state_q, state_d;

    // Contador de escritas (0 a 19)
    logic [4:0] cnt_q;

    // Sinais internos de interface com a SPRAM256X8
    logic [7:0] sram_qi;
    logic [7:0] sram_d;
    logic [7:0] sram_adr;
    logic       sram_rd_req;
    logic       sram_wr_req;

    // Instância da memória SRAM 256x8
    SPRAM256X8 u_sram (
        .Q      (sram_qi),
        .D      (sram_d),
        .ADR    (sram_adr),
        .CLK    (clk),
        .ENB    (~(sram_wr_req | sram_rd_req)), // 0 = ativo (em reset/S_INICIO fica em 1!)
        .WEB    (~sram_wr_req),                 // 0 = escrita, 1 = leitura
        .OEB    (1'b0),                         // 0 = saída Q sempre habilitada
        .RTEST  (),                             // Não utilizado
        .ramvdd (1'b1),
        .ramgnd (1'b0)
    );

    // Lógica sequencial: estado, contador e registradores de saída
    always_ff @(posedge clk) begin
        if (reset) begin
            state_q <= S_INICIO;
            cnt_q   <= 5'd0;
            dado    <= 8'h00;
            fim     <= 1'b0;
        end else begin
            state_q <= state_d;

            if (state_q == S_INICIO) begin
                cnt_q <= 5'd0;
            end else if (state_q == S_ESCREVE && cnt_q < 5'(NUM_WRITES - 1)) begin
                cnt_q <= cnt_q + 5'd1;
            end

            if (state_q == S_CAPTURA) begin
                dado <= sram_qi;
                fim  <= 1'b1;
            end
        end
    end
    
    // Lógica combinacional: próximo estado e sinais de controle da SRAM (sem latches)
    always_comb begin
        state_d     = state_q;
        sram_wr_req = 1'b0;
        sram_rd_req = 1'b0;
        sram_adr    = 8'h00;
        sram_d      = 8'h00;

        case (state_q)
            S_INICIO: begin
                if (!reset) begin
                    state_d = S_ESCREVE;
                end
            end

            S_ESCREVE: begin
                sram_wr_req = 1'b1;
                sram_adr    = START_ADDR + {3'b000, cnt_q};
                sram_d      = START_DATA + {3'b000, cnt_q};

                if (cnt_q == (NUM_WRITES - 5'd1)) begin
                    state_d = S_LEITURA;
                end
            end

            S_LEITURA: begin
                // Solicita leitura síncrona (dado aparece em sram_qi na próxima borda)
                sram_rd_req = 1'b1;
                sram_adr    = READ_ADDR;
                state_d     = S_CAPTURA;
            end

            S_CAPTURA: begin
                // sram_qi já está estável; será registrado em "dado" na borda do clock
                state_d = S_FIM;
            end

            S_FIM: begin
                // Mantém fim = 1 e dado congelado até novo reset
                state_d = S_FIM;
            end

            default: begin
                state_d = S_INICIO;
            end
        endcase
    end

endmodule