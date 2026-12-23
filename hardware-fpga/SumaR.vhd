----------------------------------------------------------------------------------
-- Company: 
-- Engineer: 
-- 
-- Create Date: 28.02.2023 09:58:18
-- Design Name: 
-- Module Name: aritmetica - Behavioral
-- Project Name: 
-- Target Devices: 
-- Tool Versions: 
-- Description: 
-- 
-- Dependencies: 
-- 
-- Revision:
-- Revision 0.01 - File Created
-- Additional Comments:
-- 
----------------------------------------------------------------------------------


library IEEE;
use IEEE.std_logic_1164.all;
use IEEE.std_logic_arith.all;
use IEEE.std_logic_unsigned.all;

--Necesaria para el operador &


-- Uncomment the following library declaration if using
-- arithmetic functions with Signed or Unsigned values
--use IEEE.NUMERIC_STD.ALL;

-- Uncomment the following library declaration if instantiating
-- any Xilinx leaf cells in this code.
--library UNISIM;
--use UNISIM.VComponents.all;

entity SumaR is
    Port ( A, B : in STD_LOGIC_VECTOR (1 downto 0);
           Operator : in STD_LOGIC;
           svSalida : out STD_LOGIC_VECTOR (6 downto 0);
           Led : out STD_LOGIC;
           AN : out STD_LOGIC_VECTOR (7 downto 0));
end SumaR;

architecture Behavioral of SumaR is
signal x: STD_LOGIC_VECTOR (3 downto 0);
begin
Dec7seg: PROCESS (x,Operator,A,B) 
begin
   if(Operator = '0')then
    if(B > A)then 
        x <= ("00"&B) - ("00"&A);
        Led <= '1';
    ELSE
        x <= ("00"&A) - ("00"&B);
        Led <= '0';
    END IF;
   ELSE
    x <= ("00"&A) + ("00"&B);
    Led <= '0';
   END IF;

    
    case x is
    
    WHEN "0000" => svSalida <= "0000001";
    WHEN "0001" => svSalida <= "1001111";
    WHEN "0010" => svSalida <= "0010010";
    WHEN "0011" => svSalida <= "0000110";
    WHEN "0100" => svSalida <= "1001100";
    WHEN "0101" => svSalida <= "0100100";
    WHEN "0110" => svSalida <= "0100000";
    WHEN "0111" => svSalida <= "0001110";
    When Others => svSalida <= "1111111";
    END CASE;
    
   
    
    END PROCESS Dec7seg;
    AN <= "11111110";

END Behavioral;
