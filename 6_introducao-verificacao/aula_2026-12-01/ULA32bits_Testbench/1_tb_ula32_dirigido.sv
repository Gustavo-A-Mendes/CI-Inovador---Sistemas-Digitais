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

        // CT01 - Soma simples
        A = 32'h00000005;
        B = 32'h00000003;
        OP = 3'b000;
        #10;

        // CT02 - Soma com Carry
        A = 32'hFFFFFFFF;
        B = 32'h00000001;
        OP = 3'b000;
        #10;

        // CT03 - Soma com Overflow
        A = 32'h7FFFFFFF;
        B = 32'h00000001;
        OP = 3'b000;
        #10;

        $finish;

    end

endmodule