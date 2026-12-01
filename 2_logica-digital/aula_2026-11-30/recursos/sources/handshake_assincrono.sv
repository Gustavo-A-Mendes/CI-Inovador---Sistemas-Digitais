`timescale 1ns/10ps

module handshake_assincrono(
	input 				reset1, 
	input				clk1,
	input				reset2,
	input				clk2,
	input 		[7:0] 	d_entrada,  // no domínio de clk1
	output reg 	[7:0] 	d_saida,  // no domínio de clk2
	output reg 			novo_dado	// indica para a interface de saída que novo dado está disponível
);
	reg  [7:0] d_1;
	reg captura; // sinal de controle em clk1 para salvar dado de entrada de forma estática
	reg estavel_ff1,estavel_s; // sinalizador que será passado para clk2
	reg estavel_ff2a, estavel_ff2b, estavel_ff2c;
	reg pronto_ff1a,pronto_ff1b;

	typedef enum logic [3:0] { 
		CAPTURA, 
		AVISA,
		ESPERA,
		REMOVE
	} estados;
	
	estados prox_etapa_s, etapa_ff; // estado de controle da máquina clk1 
	
	//
	// Domínio do relógio 1
	//
	always_ff@(posedge clk1)
	begin
		if(reset1)
			d_1  <= 0;
		else if(captura)
			d_1  <= d_entrada;	  // garante ausência de glitches
	end 

	always_ff@(posedge clk1)
	begin
		etapa_ff 	<= prox_etapa_s;
		estavel_ff1 <= estavel_s; // sinalização sem glitches
		pronto_ff1a <= estavel_ff2b; // A sinalização de estável que chegou no domínio de destino
		pronto_ff1b <= pronto_ff1a; //        vira a indicação de que foi capturado lá o dado.
	end 

	always_comb
	begin
		if(reset1)
		begin
			prox_etapa_s = CAPTURA;
			captura = 0;
			estavel_s = 0;
		end
		else
		begin
			captura = 0;
			estavel_s = 0;
			prox_etapa_s = etapa_ff;
			
			case(etapa_ff)
				CAPTURA:
				begin
					if(d_1!=d_entrada)
					begin
						captura = 1;	// registra entrada
						prox_etapa_s = AVISA;
					end
				end
				AVISA:
				begin
					estavel_s=1;
					prox_etapa_s = ESPERA;
				end
				ESPERA:
				begin
					estavel_s=1;
					if(pronto_ff1b)
						prox_etapa_s = REMOVE;
				end
				REMOVE:
				begin
					estavel_s=0;
					if(pronto_ff1b==0)
						prox_etapa_s = CAPTURA;
				end
			endcase
		end
	end

	//
	// Domínio do relógio 2
	//
	always_ff@(posedge clk2)
	begin
		estavel_ff2a <= estavel_ff1; // sinalização sem glitches
		estavel_ff2b <= estavel_ff2a; // resincronização em 2 etapas
		estavel_ff2c <= estavel_ff2b; // amostra anterior para detectar a subida
	end 


	always_ff@(posedge clk2)
	begin
		if(reset2)
		begin
			d_saida		<= 	0;
			novo_dado 	<= 	1'b0;	
		end
		else if(estavel_ff2b  && (!estavel_ff2c))
		begin
			d_saida  	<= 	d_1;
			novo_dado 	<= 	1'b1;
		end
		else
			novo_dado 	<= 	1'b0;
	end
endmodule



