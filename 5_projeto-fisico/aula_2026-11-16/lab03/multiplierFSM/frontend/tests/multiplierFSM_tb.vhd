-------------------------------------------------------------------------
-- Design unit: Multiplier testbench
-- Description: Tests the Multiplier
-------------------------------------------------------------------------

library IEEE;						
use IEEE.std_logic_1164.all;
use IEEE.std_logic_arith.CONV_STD_LOGIC_VECTOR;

-- Testbench interface is always empty.
entity multiplierFSM_tb  is
end multiplierFSM_tb;


-- Instantiate the components and generates the stimuli.
architecture sync of multiplierFSM_tb is  
    
    constant WIDTH	: integer := 8;
    
    signal rst, start_i	: std_logic; 
    signal a_i, b_i	: std_logic_vector(WIDTH-1 downto 0);
    signal clk		: std_logic := '0';
    signal result_o	: std_logic_vector((WIDTH*2)-1 downto 0);    
    signal done_o	: std_logic;    

begin

	-- Instantiates the units under test.
	DUV: entity work.multiplierFSM(structural)
        generic map (
            WIDTH   => 8
        )
		port map (
			clk		=> clk,
			rst		=> rst,
			start_i		=> start_i,
			a_i		=> a_i,
			b_i		=> b_i,
			result_o	=> result_o,
			done_o		=> done_o
		);
		
	-- Generates the stimuli.
	rst <= '0', '1' after 10 ns, '0' after 15 ns;
	start_i <= '0', '1' after 20 ns; 	-- start_i needs to start after rst goes low
	clk <= not clk after 1 ns;	-- 1 ns-> (1000/2) MHz -- 20 ns-> (50/2) MHz
	
	process
	   	begin
	   		--start_i <= '0';
	   		--a_i <= (others=>'0');
	   		--b_i <= (others=>'0');
			a_i <= CONV_STD_LOGIC_VECTOR(2,WIDTH);
            		b_i <= CONV_STD_LOGIC_VECTOR(5,WIDTH);
	   		wait until  clk = '1';
	   		wait until  clk = '1';

	   		--wait until  clk = '1';
	   		--wait until  clk = '1';
	   		--wait until  clk = '1';

                	--start_i <= '1';
	   		--wait until clk = '1';
                	--start_i <= '0';
	   		wait;	-- Suspend process  		
   	end process;
   	

end sync;


