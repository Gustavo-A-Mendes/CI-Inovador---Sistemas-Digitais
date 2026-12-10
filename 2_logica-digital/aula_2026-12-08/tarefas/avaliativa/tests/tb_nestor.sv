`timescale 1ns/10ps

module tb_fsm_SPRAM256X8;
    logic       clk = 0;
    logic       reset = 1;
    logic [7:0] dado;
    logic       fim;
    int         escritas = 0;

    design_multiplexa_sram dut (.*);

    always #5 clk = ~clk;   // 100 MHz

    // Confere cada escrita
    always @(posedge clk)
        if (!reset && !dut.web) begin
            $display("%t escrita adr=%h dado=%h", $time, dut.address_memory, dut.data_memory);
            if (dut.address_memory != escritas || dut.data_memory != 8'hE0 + escritas)
                $error("escrita incorreta");
            escritas++;
        end

    initial begin
        $dumpfile("waves.vcd");
        $dumpvars(0, tb_fsm_SPRAM256X8);

        repeat (110) @(negedge clk);
        if (fim !== 0) $error("fim deveria ser 0 no reset");
        reset = 0;

        wait (fim === 1);
        @(negedge clk);
        $display("dado lido = %h, escritas = %0d", dado, escritas);
        if (escritas != 20) $error("esperadas 20 escritas");

        repeat (5) @(negedge clk);
        if (fim !== 1) $error("fim nao se manteve em 1");

        reset = 1;
        @(negedge clk);
        if (fim !== 0) $error("fim nao voltou a 0");
        $finish;
    end

    initial begin
        #2000 $fatal(1, "timeout");
    end
endmodule