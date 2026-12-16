-------------------------------------------------------------------------
-- Design unit: Data path
-- Description: Multiplier data path 
--------------------------------------------------------------------------


library IEEE;                       
use IEEE.std_logic_1164.all;
use IEEE.std_logic_unsigned.all;
use IEEE.std_logic_arith.all;

entity DataPath  is
    generic (
        WIDTH       : integer := 8
    );
    port (
        clk, rst        : in std_logic;
        A, B            : in std_logic_vector(WIDTH-1 downto 0);
        wrACC           : in std_logic;
        rstACC           : in std_logic;
        wrCount         : in std_logic;
        decCount        : in std_logic;
        
        Result          : out std_logic_vector((WIDTH*2)-1 downto 0);
        flagEnd         : out std_logic;
        flagOPzero : out std_logic
    );
        
end DataPath;

architecture arch1 of DataPath is  
        
    signal sub, inCount, count: std_logic_vector(WIDTH-1 downto 0);
    signal extendedA, acc, sum : std_logic_vector((WIDTH*2)-1 downto 0);
    signal rst_acc : std_logic;
    
begin
    
    extendedA <= CONV_STD_LOGIC_VECTOR(CONV_INTEGER(A),WIDTH*2);
   
    rst_acc <= rst or rstACC;
    

    REG_ACC: entity work.RegisterNbits(behavioral)
      generic map (
          WIDTH   => WIDTH*2
      )
      port map(
          clk     => clk,
          rst     => rst_acc,
          ce      => wrACC,
          d       => sum,
          q       => acc
      );
    
    sum <= acc + extendedA;
    Result <= acc;
    
      
    REG_COUNT: entity work.RegisterNbits(behavioral)
        generic map (
            WIDTH   => WIDTH
        )
        port map(
            clk     => clk,
            rst     => rst,
            ce      => wrCount,
            d       => inCount,
            q       => count
        );    
        
    inCount <= sub when decCount = '1' else B;
    sub <= count - 1;    
    flagEnd <= '1' when count = 0 else '0';

flagOPzero <= '1'  when (A =0 or B = 0) else '0' ;
    
    
end arch1;

