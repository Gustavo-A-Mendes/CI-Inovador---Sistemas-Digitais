class Estimulo;
    rand bit rstn;
    constraint restricoes {
        rstn dist {0 := 10, 1 := 90};
    }
endclass
    
    
module tb_counter_random;
    
    logic clk, rstn;
    logic [3:0] out, out_anterior, out_esperado;
    logic [15:0] estados_visitados = 16'b0;

    // Contadores de testes
    int total               = 0;
    int passed              = 0;
    int failed              = 0;
    int total_rstn          = 0;
    int total_transicoes    = 0;

    // Declaracao do objeto
    Estimulo estimulo;

    counter CTNR(
        .*
    );
    
    // Task para aplicação e verificação dos testes
    task automatic check();
        
        @(negedge clk);
        rstn = estimulo.rstn;
        
        // Modelo de referência independente do DUT (out_esperado deve possuir 4 bits):
        if (!rstn) begin
            total_rstn++;
            out_esperado = 4'd0;
        end
        else begin
            out_esperado = out_esperado + 4'd1;
        end

        @(posedge clk);
        #1ns;

        total++;

        // Verifica se houve transição (reset desativado):
        if (out_anterior == 4'd15 && out == 4'd0 && rstn == 1'b1) begin
            total_transicoes++;
        end
        
        // Comparação automática
        if (out === out_esperado) begin
            passed++;
        end
        else begin
            failed++;
            $display("[FAIL]");

            $display("rstn=%b out=%d", rstn, out);

            $display("Resultado obtido   = %d", out);
            $display("Resultado esperado = %d", out_esperado); 
        end

        // Ativa posição no vetor referente ao estado visitado;
        estados_visitados[out] = 1'b1;

        // 6. Salva a saída atual como referência para o próximo ciclo
        out_anterior = out;
    endtask

    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk;
    end
    
    
    initial begin
        // Geracao das formas de onda
        $dumpfile("dump.vcd");
        $dumpvars(0, tb_counter_random);

        rstn = 1'b0;
        out_esperado    =   4'd0;
        out_anterior    =   4'd0;

        @(posedge clk);
        #1;

        // Criacao do objeto
        estimulo = new();

        // Geracao de estimulos aleatorios
        // com restricoes
        repeat (1000) begin

            if (estimulo.randomize()) begin
                check();
            end
            else begin
                $fatal(1, "Falha na randomizacao");
            end
        end

        // Relatório final
        $display("======================================");
        $display("Total de testes               : %0d", total);
        $display("Total PASS                    : %0d", passed);
        $display("Total FAIL                    : %0d", failed);
        $display("Total de resets (Ativo)       : %0d", total_rstn);
        $display("Total de resets (Desativado)  : %0d", (total_rstn - total_rstn));
        $display("Transicoes (15 -> 0)          : %0d", total_transicoes);
        $display("Estados distintos exercitados : %0d / 16", $countones(estados_visitados));
        $display("Taxa de aprovacao             : %0d\%", (100*passed/total));
        $display("======================================");
           
        // Encerramento da simulacao
        $finish;

    end
endmodule