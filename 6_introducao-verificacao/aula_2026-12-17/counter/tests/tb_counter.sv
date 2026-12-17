`timescale 1ns/1ps

module tb_counter;

    logic clk = 0;
    logic rstn;
    logic [3:0] out;

    // Instanciacao do DUT
    counter dut (
        .clk(clk),
        .rstn(rstn),
        .out(out)
    );

    // Geracao do clock
    always #5 clk = ~clk;

    // Grupo de cobertura funcional
    covergroup cg_counter;

        // Cobertura dos valores da saida
        CP_OUT: coverpoint out {
            bins valores[] = {[0:15]};
        }

        // Cobertura do reset
        CP_RST: coverpoint rstn {
            bins ativo   = {0};
            bins inativo = {1};
        }

        // Cobertura das transicoes
        CP_TRANS: coverpoint out {
            bins inicio  = (0 => 1);
            bins retorno = (15 => 0);
        }

    endgroup

    // Criacao do grupo de cobertura
    cg_counter cobertura = new();

    // Coleta da cobertura
    always @(posedge clk) begin
        #1;
        cobertura.sample();
    end

    // Geracao dos estimulos
    initial begin

        rstn = 0;
        #20 rstn = 1;
        #50;

        // Relatorio de cobertura
        $display("CP_OUT = %.2f%%",
            cobertura.CP_OUT.get_coverage());

        $display("CP_RST = %.2f%%",
            cobertura.CP_RST.get_coverage());

        $display("CP_TRANS = %.2f%%",
            cobertura.CP_TRANS.get_coverage());

        $display("Cobertura total = %.2f%%",
            cobertura.get_coverage());

        $finish;

    end

endmodule