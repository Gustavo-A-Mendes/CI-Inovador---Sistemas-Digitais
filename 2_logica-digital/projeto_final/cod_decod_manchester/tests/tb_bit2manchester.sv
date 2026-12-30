`timescale 1ns/1ps

module tb_bit2manchester #(
    parameter DW = 16,
    parameter N = 4
);

    logic [(3*DW)-1:0]   vetor_teste [0:N-1];

    logic   [DW-1:0]     bits_tb;
    logic   [(2*DW)-1:0] manch_bits_tb, saida_esperada;

    int errors = 0;

    // Módulo de teste:
    bit2manchester #(.W(DW)) dut(
        .bits_i(bits_tb),
        .manch_bits_o(manch_bits_tb)
    );

    initial begin
        $dumpfile("teste_bit2manchester.vcd");
        $dumpvars(0, tb_bit2manchester);

        // coleta dados do vetor de teste:
        $readmemb("../tests/vectors/vec_bit2manchester.mem", vetor_teste);

        // Gera os estímulos:
        /* verilator lint_off WIDTHXZEXPAND */
        for (int i = 0; i < N; i++) begin
        /* verilator lint_on WIDTHXZEXPAND */
            bits_tb = vetor_teste[i][(2*DW) +: DW];
            saida_esperada = vetor_teste[i][0 +: (2*DW)];

            #40;

            $display("\ndata:  %b \nmanch: %b", bits_tb, manch_bits_tb);
            
            if (manch_bits_tb != saida_esperada) begin
                $display("expec: %b", saida_esperada);
                errors++;
            end

        end

        if (errors == 0)    $display("PASS");
        else                $display("FAIL (total de erros = %d)", errors);

        $finish;
    end
endmodule
