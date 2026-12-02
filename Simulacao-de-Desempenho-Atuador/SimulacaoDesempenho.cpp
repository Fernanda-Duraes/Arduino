
/*
  PROJETO 5 - SIMULACAO DE DEGRADAÇÃO DO DESEMPENHO DE ATUADOR

  Arduino Uno + L293D + Motor DC
  Potenciometro 1: velocidade desejada (A0)
  Potenciometro 2: velocidade medida simulada (A1)

  D5: Enable do L293D
  D7: Input 1
  D8: Input 2
*/

const int ENA = 5;
const int IN1 = 6;
const int IN2 = 8;

const int POT_DESEJADO = A0;
const int POT_MEDIDO = A1;

// Limites de PWM para cada condicao
int limitePWM = 255;

// Modo inicial
int modo = 1;

unsigned long tempoAnterior = 0;

void setup() {

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  Serial.begin(9600);

  // Define o sentido de rotacao
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  Serial.println("-----------------------------");
  Serial.println(" SISTEMA DE TESTE INICIADO");
  Serial.println("-----------------------------");

  Serial.println("Selecione a condicao:");
  Serial.println("1 - NORMAL");
  Serial.println("2 - DEGRADACAO LEVE");
  Serial.println("3 - DEGRADACAO MODERADA");
  Serial.println("4 - DEGRADACAO ELEVADA");
}

void loop() {

  // Verifica comandos do Monitor Serial
  if (Serial.available() > 0) {

    char comando = Serial.read();

    switch (comando) {

      case '1':
        modo = 1;
        limitePWM = 255;
        Serial.println("Modo: NORMAL");
        break;

      case '2':
        modo = 2;
        limitePWM = 200;
        Serial.println("Modo: DEGRADACAO LEVE");
        break;

      case '3':
        modo = 3;
        limitePWM = 150;
        Serial.println("Modo: DEGRADACAO MODERADA");
        break;

      case '4':
        modo = 4;
        limitePWM = 100;
        Serial.println("Modo: DEGRADACAO ELEVADA");
        break;
    }
  }

  // Leitura dos potenciometros
  int leituraDesejada = analogRead(POT_DESEJADO);
  int leituraMedida = analogRead(POT_MEDIDO);

  // Conversao para escala de PWM
  int velocidadeDesejada = map(leituraDesejada, 0, 1023, 0, 255);

  int velocidadeMedida = map(leituraMedida, 0, 1023, 0, 255);

  // Aplicacao do limite de degradacao
  int pwmAplicado = min(velocidadeDesejada, limitePWM);

  // Acionamento do motor
  analogWrite(ENA, pwmAplicado);

  // Calculo do erro de rastreamento simulado
  int erro = velocidadeDesejada - velocidadeMedida;

  // Exibicao dos resultados a cada 500 ms
  if (millis() - tempoAnterior >= 500) {

    tempoAnterior = millis();

    Serial.println("-----------------------------");

    Serial.print("Modo selecionado: ");
    Serial.println(modo);

    Serial.print("Velocidade desejada: ");
    Serial.println(velocidadeDesejada);

    Serial.print("PWM aplicado: ");
    Serial.println(pwmAplicado);

    Serial.print("Limite PWM: ");
    Serial.println(limitePWM);

    Serial.print("Velocidade medida simulada: ");
    Serial.println(velocidadeMedida);

    Serial.print("Erro de rastreamento: ");
    Serial.println(erro);

    Serial.println("-----------------------------");
  }
}
