-------------------------------------------------------------------------
-- Design unit: multiplierFSM
-- Description: Multiplier top (Contro path + Data path) 
--------------------------------------------------------------------------


library IEEE;						
use IEEE.std_logic_1164.all;

entity multiplierFSM  is
	generic(
		WIDTH		: integer := 8
	);
	port (
		clk, rst	: in std_logic;
		start_i		: in std_logic;
		a_i, b_i	: in std_logic_vector(WIDTH-1 downto 0);		
		result_o	: out std_logic_vector((WIDTH*2)-1 downto 0);
		done_o		: out std_logic
	);
end multiplierFSM;



architecture structural of multiplierFSM is  
        
    signal wrACC, rstACC, wrCount, decCount, flagEnd, flagOPzero: std_logic;
    
begin

	CONTROL_PATH: entity work.ControlPath(Moore)
		port map (
			clk		=> clk,
			rst		=> rst,
			flagOPzero 	=> flagOPzero,
			start	    	=> start_i,
			decCount    	=> decCount,
			wrACC		=> wrACC,
			wrCount		=> wrCount,
			flagEnd     	=> flagEnd,
			done	    	=> done_o,
			rstACC => rstACC
		);

		
	DATA_PATH: entity work.DataPath(arch1)
		generic map (
			WIDTH	=> WIDTH
		)
		port map (
			clk		=> clk,
			rst		=> rst,
			A		=> a_i,
			B		=> b_i,
			decCount	=> decCount,
			wrACC		=> wrACC,
			rstACC          => rstACC,
			wrCount		=> wrCount,
			flagEnd	    	=> flagEnd,
			Result	    	=> result_o,
			flagOPzero 	=> flagOPzero
		);
		
end structural;
