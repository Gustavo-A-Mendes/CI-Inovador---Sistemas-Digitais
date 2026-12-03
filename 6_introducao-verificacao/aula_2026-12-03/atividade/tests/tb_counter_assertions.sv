module tb_counter_assertions;
    
    logic clk, rstn;
    logic [3:0] out;

    // Contadores de testes
    int assert_passed   = 0;
    int assert_failed   = 0;

    counter CTNR(
        .*
    );

    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk;
    end
    
    // Flag auxiliar para entender quando começou (AS07):
    bit init_done;
    always_ff @(posedge clk) begin
        if (!rstn) init_done <= 1'b1;
    end

    // ======================================================================
    //  DEFINIÇÃO DOS ASSERTIONS
    // ======================================================================
    
    // AS01:
    property p_reset;
        @(posedge clk) (!rstn) |=> (out == 4'd0);
    endproperty
    AS01: assert property (p_reset) begin
        assert_passed++; 
    end
    else begin
        assert_failed++;
        $error("AS01: Erro no reset");
    end
    
    // AS02:
    property p_incremento;
        @(posedge clk) (rstn && !$isunknown(out)) |=> (out == ($past(out) + 4'd1));
    endproperty
    AS02: assert property (p_incremento) begin
        assert_passed++; 
    end
    else begin
        assert_failed++;
        $error("AS02: Erro no incremento");
    end

    // AS03:
    property p_transicao;
        @(posedge clk) (rstn && out == 4'd15) |=> (out == 4'd0);
    endproperty
    AS03: assert property (p_transicao) begin
        assert_passed++; 
    end
    else begin
        assert_failed++;
        $error("AS03: Erro na transicao 15 -> 0");
    end
    
    // AS04:
    property p_reset_consecutivos;
        @(posedge clk) (!$past(rstn) && !rstn) |-> (out == 4'd0);
    endproperty
    AS04: assert property (p_reset_consecutivos) begin
        assert_passed++; 
    end
    else begin
        assert_failed++;
        $error("AS04: Erro no reset por ciclos consecutivos");
    end
    
    // TA05:
    property p_reset_from0;
        @(posedge clk) ($rose(rstn) && out == 4'd0) |=> (out == 4'd1);
    endproperty
    AS05: assert property (p_reset_from0) begin
        assert_passed++; 
    end
    else begin
        assert_failed++;
        $error("AS05: Erro no reset desativado, partindo de zero");
    end
    
    // TA06:
    property p_rst0_out0;
        @(posedge clk) (!rstn && out != 4'd0) |=> (out == 4'd0);
    endproperty
    AS06: assert property (p_rst0_out0) begin
        assert_passed++; 
    end
    else begin
        assert_failed++;
        $error("AS06: Erro no reset ativado, saida zerada");
    end

    // TA07:
    property p_no_initXZ;
        @(posedge clk) (init_done) |-> (!$isunknown(out));
    endproperty
    AS07: assert property (p_no_initXZ) begin
        assert_passed++; 
    end
    else begin
        assert_failed++;
        $error("AS07: Erro - saida apresentou X ou Z apos inicializacao");
    end

    initial begin
        // Geracao das formas de onda
        $dumpfile("dump.vcd");
        $dumpvars(0, tb_counter_assertions);

        rstn = 1'b0;
        @(posedge clk);
        #1;

        // CT01:    rstn = 0; out = 0    rstn = 0; out = 0
        @(posedge clk); 

        // CT02:    rstn = 0; out = 0
        @(posedge clk);

        // CT03:    rstn = 1; out = 1
        @(negedge clk);
        rstn = 1'b1;
        @(posedge clk);
        #1;

        // CT04:    rstn = 1; out = 2
        @(posedge clk);
        
        // CT05:    rstn = 1; out = 3
        @(posedge clk);

        // CT06:    rstn = 1; out = 4
        @(posedge clk);

        // CT07:    rstn = 1; out = 5
        @(posedge clk);

        // CT08:    rstn = 1; out = 6
        @(posedge clk);

        // CT09:    rstn = 1; out = 7
        @(posedge clk);

        // CT10:    rstn = 1; out = 8
        @(posedge clk);

        // CT11:    rstn = 1; out = 9
        @(posedge clk);

        // CT12:    rstn = 1; out = 10
        @(posedge clk);
        
        // CT13:    rstn = 1; out = 11
        @(posedge clk);

        // CT14:    rstn = 1; out = 12
        @(posedge clk);

        // CT15:    rstn = 1; out = 13
        @(posedge clk);

        // CT16:    rstn = 1; out = 14
        @(posedge clk);

        // CT17:    rstn = 1; out = 15
        @(posedge clk);

        // CT18:    rstn = 1; out = 0
        @(posedge clk);

        // CT19:    rstn = 1; out = 1
        @(posedge clk);

        // CT20:    rstn = 1; out = 2
        @(posedge clk);
        
        // CT21:    rstn = 0; out = 0
        @(negedge clk);
        rstn = 1'b0;
        @(posedge clk);
        #1;

        // CT22:    rstn = 0; out = 0
        @(posedge clk);

        // CT23:    rstn = 1; out = 1
        @(negedge clk);
        rstn = 1'b1;
        @(posedge clk);
        #1;

        // CT24:    rstn = 1; out = 2
        @(posedge clk);

        // CT25:    rstn = 1; out = 3
        @(posedge clk);

        // TA09: Borda adicional para concluir verificações |=> pendentes do CT25
        @(posedge clk);
        #1;

        // TA10: Relatório final
        $display("======================================");
        $display("Verificacoes aprovadas (PASS) : %0d", assert_passed);
        $display("Propriedades violadas  (FAIL) : %0d", assert_failed);
        $display("======================================");
        
        $finish;

    end
endmodule