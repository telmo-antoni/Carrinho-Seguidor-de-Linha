# Hardware — esquemático de interligação reconstruído

![Esquemático funcional](Esquematico.svg)

A pinagem foi extraída do firmware original. Não foi fornecido o esquemático original da montagem. O modelo de driver, o tipo de saída dos sensores, a tensão dos motores e a alimentação não são identificados pelo código; o diagrama utiliza uma interface funcional de ponte H dupla, sem afirmar qual módulo foi usado.

| Pino do Arduino Uno | Sinal no firmware | Função |
|---|---|---|
| D13 | Ln1 / IN1 | Controle do driver |
| D12 | Ln2 / IN2 | Controle do driver |
| D9 | Ln3 / IN3 | Controle do driver |
| D8 | Ln4 / IN4 | Controle do driver |
| D11 PWM | R1 / ENA | Controle do driver |
| D10 PWM | R2 / ENB | Controle do driver |
| D7 | IR_D | Sensor de linha direito |
| D6 | IR_E | Sensor de linha esquerdo |
| D2 | CONTADOR | Entrada com pull-up, interrupção de descida |
| D3 | IR_OBSTACULO | Entrada com pull-up, interrupção em mudança |

As saídas PWM regulam a velocidade; os quatro sinais Ln comandam o sentido. O desenho é um mapa de interligação, não uma ligação certificada para um driver específico. Confirmar pinagem do driver e dos sensores, níveis lógicos, tensão e corrente da fonte, proteção e GND comum antes de energizar. Alimentar os motores pela fonte apropriada do driver, não pelos GPIOs nem pelo 5 V do Arduino.
