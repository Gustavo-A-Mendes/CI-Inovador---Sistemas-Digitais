`timescale 1ns/1ps

// Classe para geracao de estimulos
class Estimulo;

    rand bit [31:0] A, B;
    rand bit [2:0] OP;

    constraint restricoes {

        A inside {[0:1000]};
        B inside {[0:1000]};

        OP inside {3'b000, 3'b001};

    }

endclass


module tb_ula32;

    // Declaracao dos sinais de entrada
    logic [31:0] A, B;
    logic [2:0] OP;

    // Declaracao dos sinais de saida
    logic [31:0] RESULT;
    logic Z, N, C, V;

    // Declaracao do objeto
    Estimulo estimulo;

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

        // Criacao do objeto
        estimulo = new();

        // Geracao de estimulos aleatorios
        // com restricoes
        repeat (1000) begin

            if (estimulo.randomize()) begin

                A = estimulo.A;
                B = estimulo.B;
                OP = estimulo.OP;

                #10;

                $display("A=%0d B=%0d OP=%b RESULT=%h",
                         A, B, OP, RESULT);

            end
            else begin

                $fatal(1, "Falha na randomizacao");

            end

        end

        // Encerramento da simulacao
        $finish;

    end

endmodule