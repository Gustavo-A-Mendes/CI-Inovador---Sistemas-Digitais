`timescale 1ns/10ps
 
module design_multiplexa_sram
#(
    parameter logic [7:0] LEITURA = 8'h0A
)(
    //Entradas
	input logic clk,
	input logic reset,

    //Saída 
    output logic [7:0] dado,
    output logic fim
);

logic [4:0] count;
logic       web;
logic [7:0] data_memory;
logic [7:0] address_memory;
logic [7:0] q_memory;

typedef enum logic [2:0] { INICIA, ESCREVE, LE, CAPTURA, FIM } estado;
estado estado_atual, prox_estado;	// cada bit é uma operação

always_ff @( posedge clk ) begin
	if(reset) begin
        estado_atual <= INICIA;
        count <= 5'b0;
        dado <= 8'b0;
    end else begin
        estado_atual <= prox_estado;
        if (estado_atual == ESCREVE) begin
            count <= count + 5'b1;
        end
        if (estado_atual == CAPTURA) begin
            dado <= q_memory;
        end
    end
end

always_comb begin
    prox_estado = estado_atual;
    fim = 0; // diz que a operação chegou ao fim
    web = 1; // por padrão não escreve
    address_memory = 8'h00;
    data_memory = 8'h00;	// não importa!

    case(estado_atual)

        INICIA: begin
            prox_estado = ESCREVE;
        end

        ESCREVE: begin
            web = 0; // habilita escrever na memoria
            address_memory = {3'b000, count};
            data_memory = 8'hE0 + {3'd0, count};
            if (count == 5'd19) begin
                prox_estado = LE;
            end 
        end

        LE: begin
            prox_estado = CAPTURA;
            address_memory = LEITURA;
        end

        CAPTURA: begin
            prox_estado = FIM;
            address_memory = LEITURA;
        end

        FIM: begin
            fim = 1'b1;
        end

        default: 
            prox_estado = INICIA;
    endcase
end

SPRAM256X8 
/*	#(	// lista de parâmetros
	.ram_init_file("spram_init_file.hex")	// Esse não é um comportamento físico na inicialização, mas pode ser feito quando desejado para acelerar a simulação para começar com a conteúdo conhecido na memória.
	) 
*/
	U1    (	// lista de entradas/saídas			
	.Q(q_memory),		    // RAM data output
	.D(data_memory),		// RAM data input bus
	.ADR(address_memory),	// RAM address bus
	.CLK(clk),	// RAM clock
	.ENB(reset),	// RAM enable
	.WEB(web),	// RAM write enable, 0-active
	.OEB(1'b0),	// RAM output enable, 0-active
	.RTEST(),	// RAM reset test output
	.ramvdd(1'b1),	// RAM power
	.ramgnd(1'b0));	// RAM ground

//    $display("(%t) %b",$time, clk);

endmodule