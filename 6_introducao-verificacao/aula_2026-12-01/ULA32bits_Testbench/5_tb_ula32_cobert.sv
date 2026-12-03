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

    // Definicao da cobertura funcional
    covergroup cobertura_ula;

        cp_operacao: coverpoint OP {
            bins operacoes[] = {[0:7]};
        }

        cp_zero: coverpoint Z;

        cp_negative: coverpoint N;

        cp_carry: coverpoint C;

        cp_overflow: coverpoint V;

    endgroup

    // Criacao da instancia do covergroup
    cobertura_ula cov = new();

    initial begin

        // Geracao das formas de onda
        $dumpfile("dump.vcd");
        $dumpvars(0, tb_ula32);

        // Geracao de estimulos aleatorios
        repeat (1000) begin

            A = $urandom;
            B = $urandom;
            OP = $urandom_range(7, 0);

            // Tempo para estabilizacao
            #10;

            // Coleta da cobertura funcional
            cov.sample();

        end

        // Exibicao da cobertura funcional
        $display("Cobertura total = %0.2f%%",
                 cov.get_inst_coverage());

        $display("Cobertura das operacoes = %0.2f%%",
                 cov.cp_operacao.get_inst_coverage());

        $display("Cobertura da flag Zero = %0.2f%%",
                 cov.cp_zero.get_inst_coverage());

        $display("Cobertura da flag Negative = %0.2f%%",
                 cov.cp_negative.get_inst_coverage());

        $display("Cobertura da flag Carry = %0.2f%%",
                 cov.cp_carry.get_inst_coverage());

        $display("Cobertura da flag Overflow = %0.2f%%",
                 cov.cp_overflow.get_inst_coverage());

        // Encerramento da simulacao
        $finish;

    end

endmodule