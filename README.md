# Carrinho seguidor de linha — Arduino Uno

Projeto acadêmico de robótica móvel, com leitura de sensores infravermelhos, controle de motores DC por PWM e interrupções externas. Autores identificados no arquivo original: Lucas Fagundes e Telmo Antoni.

**[Baixar projeto completo (ZIP)](https://github.com/telmo-antoni/Carrinho-Seguidor-de-Linha/archive/refs/heads/main.zip)**

## Firmware
[Sketch original](Firmware/RoboSeguidordeLinha/RoboSeguidordeLinha.ino).

O algoritmo ajusta a velocidade dos motores conforme os sensores de linha, conta pulsos no pino D2 e usa uma interrupção no pino D3 para alternar o estado de obstáculo. A função de curva à esquerda é acionada quando o contador chega a quatro. O código original foi preservado; a transição de obstáculo e a contagem devem ser validadas na bancada, inclusive ruído e concorrência entre interrupções e o laço principal.

## Esquemático elétrico
![Esquemático de interligação reconstruído](Hardware/Esquematico.svg)

[Pinagem, limitações e instruções de hardware](Hardware/README.md). O modelo exato do driver e dos sensores não está confirmado; o desenho representa as ligações funcionais inferidas do firmware.

## Abrir o projeto
Baixe o ZIP, extraia-o, abra `Firmware/RoboSeguidordeLinha/RoboSeguidordeLinha.ino` no Arduino IDE, selecione Arduino Uno e a porta serial correspondente. Compile antes de gravar. Não foi feita compilação ou validação de hardware nesta revisão.
