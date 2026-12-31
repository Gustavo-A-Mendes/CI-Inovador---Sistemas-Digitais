`timescale 1ns/1ps

module tb_manchester2bit #(
    parameter W = 16,
    parameter N = 4
);

    logic   [(3*W)-1:0] vetor_teste [0:N-1];
    logic   [(2*W)-1:0] manch_bits_tb;
    logic   [W-1:0]     bits_tb, saida_esperada;

    int errors = 0;

    // Módulo de teste:
    manchester2bit #(.W(W)) dut(
        .manch_bits_i(manch_bits_tb),
        .bits_o(bits_tb)
    );

    initial begin
        $dumpfile("teste_tb_manchester2bit.vcd");
        $dumpvars(0, tb_manchester2bit);

        // coleta dados do vetor de teste:
        $readmemb("../tests/vectors/vec_manchester2bit.mem", vetor_teste);

        // Gera os estímulos:
        /* verilator lint_off WIDTHXZEXPAND */
        for (int i = 0; i < N; i++) begin
        /* verilator lint_on WIDTHXZEXPAND */
            manch_bits_tb   = vetor_teste[i][W +: (2*W)];
            saida_esperada  = vetor_teste[i][0 +: W];

            #40;

            $display("\nmanch: %b \ndata:  %b", manch_bits_tb, bits_tb);
            
            if (bits_tb != saida_esperada) begin
                $display("expec: %b", saida_esperada);
                errors++;
            end

        end

        if (errors == 0)    $display("PASS");
        else                $display("FAIL (total de erros = %d)", errors);

        $finish;
    end
endmodule
