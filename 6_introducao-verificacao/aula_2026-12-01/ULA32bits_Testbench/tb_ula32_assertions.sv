`timescale 1ns/1ps

module tb_ula32;

    // Declaracao dos sinais de entrada
    logic [31:0] A, B;
    logic [2:0] OP;

    // Declaracao dos sinais de saida
    logic [31:0] RESULT;
    logic Z, N, C, V;

    // Instanciacao do circuito (DUT)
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

    initial begin

        // Geracao das formas de onda
        $dumpfile("dump.vcd");
        $dumpvars(0, tb_ula32);

        // Aplicacao dos estimulos
        A = 32'd5;
        B = 32'd3;
        OP = 3'b000;

        // Tempo para estabilizacao
        #10;

        // Assertion para a operacao de soma
        assert (RESULT == (A + B))
            else $error("Erro na soma");

        // Assertion para a flag Zero
        assert (Z == (RESULT == 32'b0))
            else $error("Erro na flag Zero");

        // Assertion para a flag Negative
        assert (N == RESULT[31])
            else $error("Erro na flag Negative");

        // Encerramento da simulacao
        $finish;

    end

endmodule