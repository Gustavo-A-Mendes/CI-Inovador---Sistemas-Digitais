-------------------------------------------------------------------------
-- Design unit: Control path
-- Description: Multiplier control path 
--------------------------------------------------------------------------


library IEEE;						
use IEEE.std_logic_1164.all;

entity ControlPath  is
	port (
		clk, rst	: in std_logic;
	        flagOPzero 	: in std_logic;
		start, flagEnd	: in std_logic;
		wrACC           : out std_logic;
        	wrCount         : out std_logic;
        	decCount        : out std_logic;	
		done		: out std_logic;
		rstACC		: out std_logic	
	);
		
end ControlPath;

architecture Moore of ControlPath is  
        
    type State is (S0, S1, S2, S3, S4);
    signal currentState, nextState : State;
    
begin
	
	-- State memory
	process(clk, rst)
	begin
		
		if rst = '1' then
			currentState <= S0;
		
		elsif rising_edge(clk) then
			currentState <= nextState;
			
		end if;
	end process;
	
	-- Next state logic
	process(currentState, flagEnd, start)
	begin
		
		case currentState is
			when S0 =>
				if start = '1' then
					if flagOPzero = '1' then 
						nextState <= S3;
					else
						nextState <= S1;
					end if;
				else
					nextState <= S0;
				end if;
				
			when S1 =>
				nextState <= S2;
				
			when S2 =>
				if flagEnd = '1' then
					nextState <= S3;
				else
					nextState <= S1;
				end if;
			
			when S3 =>
				nextState <= S4;

			when others =>
				nextState <= S0;
			
		end case;
		
	end process;
	
	-- Output logic
	decCount    <= '1' when currentState = S1 else '0';
	wrACC       <= '1' when currentState = S1 else '0';
	wrCount     <= '1' when currentState = S0 or currentState = S1 else '0';
	done        <= '1' when currentState = S3 else '0';
	rstACC      <= '1' when currentState = S4 else '0';

end Moore;


--architecture Mealy of ControlPath is  
--        
--    type State is (S0, S1, S2);
--    signal currentState, nextState : State;
--    
--begin
--	
--	-- State memory
--	process(clk, rst)
--	begin
--		
--		if rst = '1' then
--			currentState <= S0;
--		
--		elsif rising_edge(clk) then
--			currentState <= nextState;
--			
--		end if;
--	end process;
--	
--	-- Next state logic
--	process(currentState, flagEnd, start)
--	begin
--		
--		case currentState is
--			when S0 =>
--				if start = '1' then
--					nextState <= S1;
--				else
--					nextState <= S0;
--				end if;
--				
--			when S1 =>
--				if flagEnd = '1' then
--					nextState <= S2;
--				else
--					nextState <= S1;
--				end if;
--			
--			when S2 =>
--				nextState <= S0;
--						
--			when others =>
--				nextState <= S0;
--			
--		end case;
--		
--	end process;
--	
--	-- Output logic
--	decCount    <= '1' when currentState = S1 else '0';
--	wrACC       <= '1' when currentState = S1 and flagEnd = '0' else '0';
--	wrCount     <= '1' when currentState = S0 or (currentState = S1 and flagEnd = '0') else '0';
--	done        <= '1' when currentState = S2 else '0';

--	
--end Mealy;

