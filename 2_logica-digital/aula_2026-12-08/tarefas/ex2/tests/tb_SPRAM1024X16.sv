`timescale 1ns/1ps

module tb_SPRAM1024X16;

    logic        clk = 1'b0;
    logic        reset;
    logic        w;
    logic [15:0] d;
    logic [9:0]  a;
    logic [15:0] q;

    // Instância sem parâmetros para funcionar igual no RTL e no netlist pós-síntese (SDF)
    SPRAM1024X16 dut (
        .clk   (clk),
        .reset (reset),
        .w     (w),
        .d     (d),
        .a     (a),
        .q     (q)
    );

    // Clock de 100 MHz (período de 10 ns)
    always #5 clk = ~clk;

    // Escreve 1 palavra no endereço informado
    task automatic write(input logic [9:0] addr, input logic [15:0] data);
        @(negedge clk);
        w = 1'b1;
        a = addr;
        d = data;
        @(posedge clk);
    endtask

    // Lê 1 palavra e verifica a saída meio ciclo após a borda de leitura (seguro para SDF)
    task automatic read_check(input logic [9:0] addr, input logic [15:0] expected);
        @(negedge clk);
        w = 1'b0;
        a = addr;
        d = 16'h0000;
        @(posedge clk);
        @(negedge clk);
        assert (q === expected)
            $display("[PASS] addr=0x%03h | q=0x%04h", addr, q);
        else
            $error("[FAIL] addr=0x%03h | esperado=0x%04h, obtido=0x%04h", addr, expected, q);
    endtask

    initial begin
        $sdf_annotate("../outputs/atraso_SPRAM1024X16.sdf", tb_SPRAM1024X16.dut, ,"sdf.log", "MAXIMUM");
    end

    initial begin
        // 1. Reset
        reset = 1'b1; w = 1'b0; a = 10'h000; d = 16'h0000;
        repeat (2) @(posedge clk);
        @(negedge clk);
        reset = 1'b0;

        // 2. Escritas nos 4 bancos (bytes alto e baixo distintos para testar SRAM1 e SRAM0)
        write(10'h000, 16'h11AA); // Banco 0 (primeira posição)
        write(10'h155, 16'h22BB); // Banco 1
        write(10'h2AA, 16'h33CC); // Banco 2
        write(10'h3FF, 16'h44DD); // Banco 3 (última posição)

        // 3. Leituras nos mesmos endereços (valida decodificação dos 4 bancos sem sobrescrita)
        read_check(10'h000, 16'h11AA);
        read_check(10'h155, 16'h22BB);
        read_check(10'h2AA, 16'h33CC);
        read_check(10'h3FF, 16'h44DD);

        // 4. Sobrescrita em endereço existente
        write(10'h155, 16'hCAFE);
        read_check(10'h155, 16'hCAFE);

        $display("Simulacao concluida.");
        $finish;
    end

endmodule