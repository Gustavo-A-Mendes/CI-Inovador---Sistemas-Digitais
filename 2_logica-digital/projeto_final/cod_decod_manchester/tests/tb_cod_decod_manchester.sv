`timescale 1ns/1ps

module tb_cod_decod_manchester #(
    parameter int W         = 16,
    parameter int BASE_FREQ = 16, // em MHz
    parameter int BIT_FREQ  = 1,  // em MHz
    parameter int N         = 8
);

    localparam real PERIODO     = (1000.0 / BASE_FREQ);
    localparam int  CICLOS_CHIP = BASE_FREQ / (2 * BIT_FREQ); // 8 ciclos por chip (0,5 us)
    localparam int  W_VEC       = 1 + 1 + W;                  // INJ_ERRO + SYNC_T + BITS

    // Sinais de controle globais
    logic           clk_tb;
    logic           reset_tb;

    // Entradas do Codificador
    logic   [W-1:0] bits_tx;
    logic           sync_t_tx;
    logic           gatilho_tx;

    // Saídas do Codificador (linha física)
    logic           TX_line;
    logic           TX_n_line;
    /* verilator lint_off UNUSEDSIGNAL */
    logic           sync_tx_out;
    /* verilator lint_on UNUSEDSIGNAL */

    // Canal com injeção controlada de erro
    logic           erro_ativo;
    logic           RX_line;
    logic           RX_n_line;

    // Saídas do Decodificador
    logic           dado_valido_rx;
    logic   [W-1:0] dado_rx;
    logic           sync_rx;
    logic           paridade_ok_rx;

    // Memória de vetores e contadores de verificação
    logic   [W_VEC-1:0] vetor_teste [0:N-1];
    int                 pass_count = 0;
    int                 fail_count = 0;

    // Conexão física TX -> RX (inverte a linha apenas durante o pulso de erro_ativo)
    assign RX_line   = erro_ativo ? ~TX_line   : TX_line;
    assign RX_n_line = erro_ativo ? ~TX_n_line : TX_n_line;

    // Instância do Codificador
    codificador_manchester #(
        .W        (W),
        .BASE_FREQ(BASE_FREQ),
        .BIT_FREQ (BIT_FREQ)
    ) u_cod (
        .clk    (clk_tb),
        .reset  (reset_tb),
        .bits   (bits_tx),
        .sync_t (sync_t_tx),
        .gatilho(gatilho_tx),
        .TX     (TX_line),
        .TX_n   (TX_n_line),
        .sync   (sync_tx_out)
    );

    // Instância do Decodificador
    decodificador_manchester #(
        .W        (W),
        .BASE_FREQ(BASE_FREQ),
        .BIT_FREQ (BIT_FREQ)
    ) u_dec (
        .clk        (clk_tb),
        .reset      (reset_tb),
        .RX         (RX_line),
        .RX_n       (RX_n_line),
        .dado_valido(dado_valido_rx),
        .dado       (dado_rx),
        .sync       (sync_rx),
        .paridade_ok(paridade_ok_rx)
    );

    // Clock de 16 MHz
    initial begin
        clk_tb = 1'b0;
        forever #(PERIODO/2.0) clk_tb = ~clk_tb;
    end

    // Dump de ondas e carga de vetores
    initial begin
        $dumpfile("teste_cod_decod_manchester.vcd");
        $dumpvars(0, tb_cod_decod_manchester);

        $readmemb("../tests/vectors/vec_cod_decod_manchester.mem", vetor_teste);
    end

    // Task para executar 1 frame completo e checar as saídas do decodificador
    task automatic testa_frame(
        input int           idx,
        input logic         inj_erro,
        input logic         exp_sync,
        input logic [W-1:0] exp_bits
    );
        logic recebido;
        begin
            recebido   = 1'b0;
            erro_ativo = 1'b0;

            // Aplica estímulos no codificador
            sync_t_tx  = exp_sync;
            bits_tx    = exp_bits;
            gatilho_tx = 1'b1;

            @(posedge clk_tb);
            #2;
            gatilho_tx = 1'b0;

            // Executa em paralelo: aguarda dado_valido (com timeout) e, se solicitado, injeta erro na paridade
            fork
                // Thread 1: espera dado_valido ou timeout (~60 chips de folga)
                begin
                    for (int c = 0; c < (CICLOS_CHIP * 60); c++) begin
                        @(posedge clk_tb);
                        if (dado_valido_rx) begin
                            recebido = 1'b1;
                            break;
                        end
                    end
                end

                // Thread 2: injeta erro de 2 chips exatamente na janela da paridade (após 6 sync + 32 data = 38 chips)
                begin
                    if (inj_erro) begin
                        repeat(CICLOS_CHIP * 38) @(posedge clk_tb);
                        #2;
                        erro_ativo = 1'b1;
                        repeat(CICLOS_CHIP * 2) @(posedge clk_tb);
                        #2;
                        erro_ativo = 1'b0;
                    end
                end
            join

            // Verificação (self-checking)
            if (!recebido) begin
                $display("[FAIL] Frame %0d | TIMEOUT aguardando dado_valido!", idx);
                fail_count++;
            end
            else if (!inj_erro) begin
                if ((dado_rx === exp_bits) && (sync_rx === exp_sync) && (paridade_ok_rx === 1'b1)) begin
                    $display("[PASS] Frame %0d | sync=%b dado=%h paridade_ok=%b",
                        idx, sync_rx, dado_rx, paridade_ok_rx);
                    pass_count++;
                end
                else begin
                    $display("[FAIL] Frame %0d | Esperado: sync=%b dado=%h paridade_ok=1 | Obtido: sync=%b dado=%h paridade_ok=%b",
                        idx, exp_sync, exp_bits, sync_rx, dado_rx, paridade_ok_rx);
                    fail_count++;
                end
            end
            else begin
                // No teste com erro injetado na paridade, dado e sync devem bater e paridade_ok deve ser 0
                if ((dado_rx === exp_bits) && (sync_rx === exp_sync) && (paridade_ok_rx === 1'b0)) begin
                    $display("[PASS] Frame %0d (ERRO INJETADO) | sync=%b dado=%h paridade_ok=%b (erro detectado!)",
                        idx, sync_rx, dado_rx, paridade_ok_rx);
                    pass_count++;
                end
                else begin
                    $display("[FAIL] Frame %0d (ERRO INJETADO) | Esperado: paridade_ok=0 | Obtido: sync=%b dado=%h paridade_ok=%b",
                        idx, sync_rx, dado_rx, paridade_ok_rx);
                    fail_count++;
                end
            end

            // Intervalo ocioso (idle) entre frames
            repeat(CICLOS_CHIP * 8) @(posedge clk_tb);
        end
    endtask

    // Sequência principal
    initial begin
        reset_tb   = 1'b1;
        bits_tx    = 'd0;
        sync_t_tx  = 1'b0;
        gatilho_tx = 1'b0;
        erro_ativo = 1'b0;

        repeat(2) @(posedge clk_tb);
        @(negedge clk_tb);
        reset_tb = 1'b0;

        @(posedge clk_tb);
        #2;

        for (int i = 0; i < N; i++) begin
            testa_frame(
                i,
                vetor_teste[i][W + 1],     // INJ_ERRO
                vetor_teste[i][W],         // SYNC_T
                vetor_teste[i][0 +: W]     // BITS
            );
        end

        $display("==================================================");
        $display("RESUMO FINAL: %0d PASS | %0d FAIL (Total: %0d)", pass_count, fail_count, N);
        $display("==================================================");

        $finish(2);
    end

endmodule
