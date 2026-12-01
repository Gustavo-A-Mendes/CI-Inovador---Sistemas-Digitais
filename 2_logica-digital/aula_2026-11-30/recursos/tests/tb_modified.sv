`timescale 1ps/1ps
 
module tb();
reg clk1=0,clk2=0, reset1=1, reset2=1;
reg [7:0] d_entrada=0;

initial 
begin
	$display("Comecou o teste");
	//$dumpfile("test.vcd");
	//$dumpvars(0,tb);    
	//$dumpvars(0,U1);    
	//$timeformat(-9, 2, " ns", 20);
	reset2 = 1;
	reset1 = 1;
	@(posedge clk1);
	#20ps;
	reset1 = 0;
	@(posedge clk2);
	#20ps;
	reset2 = 0;
	#50ps

	while(1)
	begin
		@(posedge clk1);
		#($urandom_range(10,100));
		d_entrada = $urandom_range(0,255);
		@(posedge U1.pronto_ff1b);

	end
end

// initial begin
// 	$sdf_annotate("teste_passagem_dominios_mapped.sdf",tb.U1,,"sdf_log.txt","MAXIMUM");
// end

initial $sdf_annotate("handshake_assincrono_mapped.sdf",tb.U1,,"sdf_log.txt","MAXIMUM");


initial
    #(20000ns) $finish();

always
begin
    #200ps;
    clk1 = !clk1;
end
always
begin
    #333ps;
    clk2 = !clk2;
end


handshake_assincrono U1(
	.reset1(reset1), 
	.clk1(clk1),
	.reset2(reset2), 
	.clk2(clk2),
	.d_entrada(d_entrada),  // no domínio de clk1
	.d_saida(),  	// no domínio de clk2
	.novo_dado()	// indica para a interface de saída que novo dado está disponível
);

always@(posedge U1.novo_dado)
	$display("(%t) Novo dado na saída = 0x%H",$time, U1.d_saida);

always@(d_entrada)
	$display("(%t) Novo dado na entrada = 0x%H",$time, d_entrada);

endmodule


//    
