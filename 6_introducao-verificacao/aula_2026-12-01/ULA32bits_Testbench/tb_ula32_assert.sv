
`timescale 1ns/1ps

module tb_ula32;

    // ==========================================
    // 1. DECLARACAO DOS SINAIS
    // ==========================================

    logic [31:0] A, B;
    logic [2:0] OP;

    logic [31:0] RESULT;
    logic Z, N, C, V;

    // Contadores de verificacao
    int total = 0;
    int passed = 0;
    int failed = 0;
    int assertion_errors = 0;


    // ==========================================
    // 2. INSTANCIACAO DO DUT
    // ==========================================

    ula32 dut (
        .A(A),
        .B(B),
        .OP(OP),
        .RESULT(RESULT),
        .Z(Z),
        .N(N),
        .C(C),
        .V(V)
    );


    // ==========================================
    // 3. REGISTRO DE ERROS DAS ASSERTIONS
    // ==========================================

    task automatic assertion_fail(
        input string message
    );

        assertion_errors++;

        $error("%s | A=%h B=%h OP=%b",
               message, A, B, OP);

    endtask


    // ==========================================
    // 4. GERACAO DAS FORMAS DE ONDA
    // ==========================================

    initial begin

        $dumpfile("dump.vcd");
        $dumpvars(0, tb_ula32);

    end


    // ==========================================
    // 5. ASSERTIONS FUNCIONAIS
    // ==========================================

    task automatic check_assertions();

        logic [32:0] unsigned_sum;
        logic signed [32:0] signed_result;

        unsigned_sum = {1'b0, A} + {1'b0, B};

        case (OP)

            // ADD
            3'b000: begin

                AS01: assert (RESULT == (A + B))
                    else assertion_fail("AS01: Erro ADD");

                AS11: assert (C == unsigned_sum[32])
                    else assertion_fail("AS11: Erro Carry ADD");

                signed_result =
                    $signed({A[31], A}) +
                    $signed({B[31], B});

                AS13: assert (
                    V == (signed_result[32] !=
                          signed_result[31])
                )
                    else assertion_fail("AS13: Erro Overflow ADD");

            end

            // SUB
            3'b001: begin

                AS02: assert (RESULT == (A - B))
                    else assertion_fail("AS02: Erro SUB");

                AS12: assert (C == (A >= B))
                    else assertion_fail("AS12: Erro Carry SUB");

                signed_result =
                    $signed({A[31], A}) -
                    $signed({B[31], B});

                AS14: assert (
                    V == (signed_result[32] !=
                          signed_result[31])
                )
                    else assertion_fail("AS14: Erro Overflow SUB");

            end

            // AND
            3'b010: begin

                AS03: assert (RESULT == (A & B))
                    else assertion_fail("AS03: Erro AND");

            end

            // OR
            3'b011: begin

                AS04: assert (RESULT == (A | B))
                    else assertion_fail("AS04: Erro OR");

            end

            // XOR
            3'b100: begin

                AS05: assert (RESULT == (A ^ B))
                    else assertion_fail("AS05: Erro XOR");

            end

            // NOT
            3'b101: begin

                AS06: assert (RESULT == (~A))
                    else assertion_fail("AS06: Erro NOT");

            end

            // SLL
            3'b110: begin

                AS07: assert (RESULT == (A << B[4:0]))
                    else assertion_fail("AS07: Erro SLL");

            end

            // SRL
            3'b111: begin

                AS08: assert (RESULT == (A >> B[4:0]))
                    else assertion_fail("AS08: Erro SRL");

            end

        endcase


        // Verificacao da flag Zero

        AS09: assert (Z == (RESULT == 32'b0))
            else assertion_fail("AS09: Erro Zero");


        // Verificacao da flag Negative

        AS10: assert (N == RESULT[31])
            else assertion_fail("AS10: Erro Negative");


        // Carry e Overflow nas operacoes nao aritmeticas

        if (OP >= 3'b010) begin

            AS15: assert (
                (C == 1'b0) && (V == 1'b0)
            )
                else assertion_fail("AS15: Erro Carry/Overflow");

        end


        // Deslocamento de zero posicoes

        if (((OP == 3'b110) || (OP == 3'b111)) &&
            (B[4:0] == 5'b00000)) begin

            AS16: assert (RESULT == A)
                else assertion_fail("AS16: Erro Shift Zero");

        end

    endtask


    // ==========================================
    // 6. TASK PARA EXECUCAO DOS CASOS DE TESTE
    // ==========================================

    task automatic check(

        input string test_name,
        input logic [31:0] a_test,
        input logic [31:0] b_test,
        input logic [2:0] op_test,
        input logic [31:0] expected_result,
        input logic expected_Z,
        input logic expected_N,
        input logic expected_C,
        input logic expected_V

    );

        int previous_errors;

        // Aplicacao dos estimulos

        A  = a_test;
        B  = b_test;
        OP = op_test;

        // Aguardar estabilizacao das saidas

        #10;

        total++;

        previous_errors = assertion_errors;

        // Executar as assertions

        check_assertions();

        // Comparar resultados obtidos e esperados

        if ((RESULT === expected_result) &&
            (Z === expected_Z) &&
            (N === expected_N) &&
            (C === expected_C) &&
            (V === expected_V) &&
            (assertion_errors == previous_errors)) begin

            passed++;

            $display("[PASS] %s | Tempo = %0t",
                     test_name, $time);

        end
        else begin

            failed++;

            $display("[FAIL] %s | Tempo = %0t",
                     test_name, $time);

            $display("A = %h B = %h OP = %b",
                     A, B, OP);

            $display("RESULT esperado = %h",
                     expected_result);

            $display("RESULT obtido   = %h",
                     RESULT);

            $display("Flags esperadas ZNCV = %b%b%b%b",
                     expected_Z, expected_N,
                     expected_C, expected_V);

            $display("Flags obtidas   ZNCV = %b%b%b%b",
                     Z, N, C, V);

        end

    endtask


    // ==========================================
    // 7. EXECUCAO DOS 18 CASOS DE TESTE
    // ==========================================

    initial begin

        $timeformat(-9, 0, " ns", 8);

        $display("================================");
        $display("VERIFICACAO DA ULA DE 32 BITS");
        $display("================================");


        // --------------------------------------
        // ADD
        // --------------------------------------

        check("CT01 - Soma simples",
              32'h00000005, 32'h00000003, 3'b000,
              32'h00000008, 0, 0, 0, 0);

        check("CT02 - Soma com Carry",
              32'hFFFFFFFF, 32'h00000001, 3'b000,
              32'h00000000, 1, 0, 1, 0);

        check("CT03 - Overflow positivo",
              32'h7FFFFFFF, 32'h00000001, 3'b000,
              32'h80000000, 0, 1, 0, 1);

        check("CT04 - Overflow negativo",
              32'h80000000, 32'h80000000, 3'b000,
              32'h00000000, 1, 0, 1, 1);


        // --------------------------------------
        // SUB
        // --------------------------------------

        check("CT05 - Subtracao simples",
              32'h00000008, 32'h00000003, 3'b001,
              32'h00000005, 0, 0, 1, 0);

        check("CT06 - Subtracao com emprestimo",
              32'h00000003, 32'h00000005, 3'b001,
              32'hFFFFFFFE, 0, 1, 0, 0);

        check("CT07 - Subtracao resultado zero",
              32'h00000005, 32'h00000005, 3'b001,
              32'h00000000, 1, 0, 1, 0);

        check("CT08 - Overflow na subtracao",
              32'h80000000, 32'h00000001, 3'b001,
              32'h7FFFFFFF, 0, 0, 1, 1);


        // --------------------------------------
        // AND
        // --------------------------------------

        check("CT09 - Operacao AND",
              32'hAAAAAAAA, 32'h55555555, 3'b010,
              32'h00000000, 1, 0, 0, 0);


        // --------------------------------------
        // OR
        // --------------------------------------

        check("CT10 - Operacao OR",
              32'hAAAAAAAA, 32'h55555555, 3'b011,
              32'hFFFFFFFF, 0, 1, 0, 0);


        // --------------------------------------
        // XOR
        // --------------------------------------

        check("CT11 - Operacao XOR",
              32'hFFFFFFFF, 32'hFFFFFFFF, 3'b100,
              32'h00000000, 1, 0, 0, 0);


        // --------------------------------------
        // NOT
        // --------------------------------------

        check("CT12 - Operacao NOT",
              32'h00000000, 32'h00000000, 3'b101,
              32'hFFFFFFFF, 0, 1, 0, 0);


        // --------------------------------------
        // DESLOCAMENTOS LOGICOS
        // --------------------------------------

        check("CT13 - SLL 4 posicoes",
              32'h00000001, 32'h00000004, 3'b110,
              32'h00000010, 0, 0, 0, 0);

        check("CT14 - SRL 4 posicoes",
              32'h80000000, 32'h00000004, 3'b111,
              32'h08000000, 0, 0, 0, 0);

        check("CT15 - SLL 31 posicoes",
              32'h00000001, 32'h0000001F, 3'b110,
              32'h80000000, 0, 1, 0, 0);

        check("CT16 - SRL 31 posicoes",
              32'h80000000, 32'h0000001F, 3'b111,
              32'h00000001, 0, 0, 0, 0);

        check("CT17 - SLL zero posicoes",
              32'h12345678, 32'h00000000, 3'b110,
              32'h12345678, 0, 0, 0, 0);

        check("CT18 - SRL zero posicoes",
              32'h12345678, 32'h00000000, 3'b111,
              32'h12345678, 0, 0, 0, 0);


        // ======================================
        // 8. RELATORIO FINAL
        // ======================================

        $display("================================");
        $display("RELATORIO FINAL DE VERIFICACAO");
        $display("================================");

        $display("Total de testes        : %0d", total);
        $display("Testes aprovados       : %0d", passed);
        $display("Testes reprovados      : %0d", failed);
        $display("Violacoes de assertions: %0d",
                 assertion_errors);

        $display("Tempo dos testes       : %0t", $time);

        $display("================================");

        // Tempo adicional para registrar os
        // valores finais nas formas de onda

        #10;

        if ((failed == 0) && (assertion_errors == 0))

            $display("VERIFICACAO APROVADA");

        else

            $display("VERIFICACAO REPROVADA");

        $finish;

    end

endmodule
