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

    // Geracao de estimulos
    initial begin

        A = 32'd5;
        B = 32'd3;
        OP = 3'b000;

        #10;

        $display("Resultado = %h", RESULT);

        $finish;

    end

endmodule