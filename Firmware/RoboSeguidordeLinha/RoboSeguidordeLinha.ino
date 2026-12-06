#define Ln1 13
#define Ln2 12
#define Ln3 9
#define Ln4 8

#define R1 11
#define R2 10

#define IR_D 7
#define IR_E 6

#define CONTADOR 2
#define IR_OBSTACULO 3

#define AndarLinha 0
#define Esquerda 1
#define Direita 2
#define PararLinha 3

int estado = AndarLinha;

volatile int contador = 0;
volatile unsigned long ultimoPulso = 0;

volatile bool obstaculo = false;

int VelocidadeBase = 200;

void setup() {
  pinMode(Ln1, OUTPUT);
  pinMode(Ln2, OUTPUT);
  pinMode(Ln3, OUTPUT);
  pinMode(Ln4, OUTPUT);

  pinMode(R1, OUTPUT);
  pinMode(R2, OUTPUT);

  pinMode(IR_D, INPUT);
  pinMode(IR_E, INPUT);

  pinMode(CONTADOR, INPUT_PULLUP);
  pinMode(IR_OBSTACULO, INPUT_PULLUP);

  attachInterrupt(digitalPinToInterrupt(CONTADOR), contarLinha, FALLING);
  attachInterrupt(digitalPinToInterrupt(IR_OBSTACULO), Obstaculo, CHANGE);
}

void loop() {
  int sE = digitalRead(IR_E);

  if (contador == 4) {
    estado = Esquerda;

    if (sE == 1) {
      estado = PararLinha;
    }
  }

  switch (estado) {
    case AndarLinha:
      seguirLinha();
      break;

    case Esquerda:
      VirarEsquerda();
      break;

    case PararLinha:
      parar();
      break;
  }
}

void seguirLinha() {
  int sensorD = digitalRead(IR_D);
  int sensorE = digitalRead(IR_E);

  int vel1 = VelocidadeBase;
  int vel2 = VelocidadeBase;

  if (sensorD == LOW && sensorE == HIGH) {
    vel2 = VelocidadeBase;
    vel1 = 120;
  }
  else if (sensorE == LOW && sensorD == HIGH) {
    vel2 = 120;
    vel1 = VelocidadeBase;
  }
  else if (sensorE == LOW && sensorD == LOW) {
  }
  else if (sensorE == HIGH && sensorD == HIGH) {
  }

  analogWrite(R1, vel1);
  analogWrite(R2, vel2);

  digitalWrite(Ln1, HIGH);
  digitalWrite(Ln2, LOW);
  digitalWrite(Ln3, HIGH);
  digitalWrite(Ln4, LOW);
}

void parar() {
  analogWrite(R1, 0);
  analogWrite(R2, 0);

  digitalWrite(Ln1, LOW);
  digitalWrite(Ln2, LOW);
  digitalWrite(Ln3, LOW);
  digitalWrite(Ln4, LOW);
}

void contarLinha() {
  unsigned long agora = micros();

  if (agora - ultimoPulso > 200000) {
    contador++;
    ultimoPulso = agora;
  }
}

void Obstaculo() {
  obstaculo = !obstaculo;

  if (obstaculo)
    estado = PararLinha;
  else
    estado = AndarLinha;
}

void VirarEsquerda() {
  analogWrite(R1, 255);
  analogWrite(R2, 0);

  digitalWrite(Ln1, LOW);
  digitalWrite(Ln2, HIGH);

  digitalWrite(Ln3, LOW);
  digitalWrite(Ln4, LOW);
}
