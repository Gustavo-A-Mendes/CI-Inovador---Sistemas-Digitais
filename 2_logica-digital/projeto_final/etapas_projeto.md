# ETAPAS DO PROJETO

## PROJETO: 
Par Codificador-Decodificador Manchester II Bi-Phase, padrão MILSTD 1553

## DESCRIÇÃO:
O objetivo é separar o processo de desenvolvimento do projeto final em pequenas etapas, claras e objetivo bem definido.

As etapas e a ordem entre elas serão determinadas de acordo com o entendimento do projeto pelo projetista e está passível a mudanças ao longo do processo, conforme novas informações apareçam ou sejam compreendidas tardiamente.

## ETAPAS:
### 1. Implementar Módulo Divisor de Clock + Testbench (divisor_clock.sv) [✅FEITO]
O clock base do sistema é de 16 MHz, enquanto o "bit time" descrito pelo projeto possui um ciclo de 1us (f = 1 MHz). Além disso, a codificação Manchester transforma o bit de dado em um transição, que ocorre em meio-período (0.5us). Para isso, será necessário reduzir os 16 MHz base para 2MHz.

>**NOTA_01**: Pela boas práticas, não deve ser gerado "clocks derivados". O módulo divisor de clock deve gerar um pulso de enable de 1 ciclo de clk, que ativa no período determinado.

>**NOTA_02**: Tentar implementar um divisor modular, onde parametrizo os valores de frequência base e a covertida. Testar seu funcionamento

### 2. Implementar Módulo Codificador Manchester + Testbench (codificador_manchester.sv) [✅FEITO]
Seguindo a estrutura de pinos determinadas pelo projeto, implementar o módulo codificador Manchester. Todos os sinais de controle e status exigidos devem estar funcionando de acordo com o esperado.

>**NOTA_01**: A frequência base estipulada para o codificador é de 1 MHz, mas para gerar o comportamento do codificador, é necessário 2 MHz. Por tanto a leitura de cada bit tem que ser em 1 MHz, enquanto o sinal TX e TX_n atualiza em 2 MHz

>**NOTA_02**: Talvez com máquina de estados, funcione.

#### 2.1. Implementar o conversor BIT -> MANCHESTER + Testbench [✅FEITO]
Submódulo necessário para reduzir a complexidade do módulo codificador, contendo toda a lógica combinacional de conversão de um sinal de W bits, para um sinal codificado de 2W, transformando cada bit do sinal original em um par (01 ou 10), para representar a transição em meio ciclo.

### 3. Implementar Módulo Decodificador Manchester + Testbench (decodificador_manchester.sv) [✅FEITO]
Seguindo a estrutura de pinos determinadas pelo projeto, implementar o módulo decodificador Manchester. Todos os sinais de controle e status exigidos devem estar funcionando de acordo com o esperado.

>**NOTA_01**: Diferente do condificador, eu não tenho acesso a palavra codificada completa para descodificar. É necessário pegar os dados de RX e RX_n e tentar "reconstruir" o sinal codificado, identificá-lo e traduzi-lo para o sinal real.

>**NOTA_02**: A conversão converte um par de bit, da codificação, em um único bit. Então talvez seja necessário utilizar a lógica de sincronia 2-FF, usando um registrador de deslocamento para RX e RX_n, tanto para manter a estabilidade, quanto para armazenar o par.

>**NOTA_03**: A ideia é que a conversão ocorra o tempo todo, e o sinal decodificado vai sendo deslocado, adicionando os sinais atuais decodificados, até completar a palavra inteira.

#### 3.1. Implementar o conversor MANCHESTER -> BIT + Testbench [✅FEITO]
Submódulo necessário para reduzir a complexidade do módulo decodificador, contendo toda a lógica combinacional de conversão de um sinal codificado de 2W bits, para um sinal decodificado de W, transformando cada par de bits (01 ou 10) em seu bit respectivo.

>**NOTA_01**: Vou usar a mesma lógica do conversor bit2manchester, porém invertida. O conversor estará convertendo um sinal inteiro a todo momento, porém conforme o sinal vai sendo lido, o valor convertido vai ficando mais "correto", até ter sido completamente lido e convertido.

### 4. Implementar Testbench Integrado (Codificador + Decodificador)
Uma vez com cada módulo devidamente implementado e testado, fazer uma simulação da integração entre eles

### 5. Implementar Fila de Transmissão (FIFO) + Testbench (fifo.sv)
No módulo de topo, além dos blocos de codificação e decodificação, deve conter uma lógica de fila de trasmissão, onde o circuito armazena os dados que devem passar pelo par de codificação e decodificação. Essa fila pode possui uma frequência base de 1 a 100 MHz, o que ira interferir unicamente na escrita dos dados na fila. A leitura dos dados é demandada pelo codificador, seguindo seu próprio tempo. Portanto, a ideia é implementar uma FIFO compatível com frequência de escrita e leitura distintas, sem causar ruído (já foi feita em um desafio de aula)

### 6. Implementar Módulo de Topo (milstd_1553.sv)
Módulo de topo que engloba todos os submódulos implementados e realiza toda a comunicação entre os blocos, para atender ao comportamento mínimo esperado. 

### 7. DESAFIO 1: Melhor desempenho na presença de degeneração
capacidade de tolerar pequena distorção e ruído no sinal de entrada e variações pequenas na frequência dos clocks do codificador e decodificador - manchester tem uma transição no meio de cada símbolo para permitir a sincronização do decodificador -  será avaliado baseado em testbench do professor com distorção dos símbolos de entrada e ruído aleatório e desvios de frequência fornecida em "clk_m". 