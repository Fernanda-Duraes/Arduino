#include <Servo.h>

Servo meuServo;

// Pinos
const int pinoServo = 9;
const int pinoPot = A0;
const int pinoBotao = 2;
const int pinoLED = 8;

// Variaveis de posicao
int posicaoAtual = 0;
int posicaoDesejada = 0;

// Controle do movimento
bool movimentando = false;
bool botaoAnterior = HIGH;

unsigned long tempoInicial = 0;
unsigned long ultimaAtualizacao = 0;

void setup() {
  meuServo.attach(pinoServo);

  pinMode(pinoBotao, INPUT_PULLUP);
  pinMode(pinoLED, OUTPUT);

  meuServo.write(0);

  Serial.begin(9600);

  Serial.println("Sistema de teste de atuador");
  Serial.println("Gire o potenciometro e pressione o botao.");
}

void loop() {

  bool estadoBotao = digitalRead(pinoBotao);

  // Detecta o pressionamento do botao
  if (botaoAnterior == HIGH && estadoBotao == LOW
      && !movimentando) {

    // Le a posicao desejada
    int leitura = analogRead(pinoPot);

    posicaoDesejada = map(leitura, 0, 1023, 0, 180);

    // Inicia o teste
    tempoInicial = millis();
    ultimaAtualizacao = millis();

    movimentando = true;

    digitalWrite(pinoLED, LOW);

    Serial.println("--------------------");
    Serial.print("Posicao inicial: ");
    Serial.println(posicaoAtual);

    Serial.print("Posicao desejada: ");
    Serial.println(posicaoDesejada);

    Serial.println("Movimento iniciado!");
  }

  botaoAnterior = estadoBotao;

  // Simulacao do movimento do atuador
  if (movimentando) {

    if (millis() - ultimaAtualizacao >= 20) {

      ultimaAtualizacao = millis();

      // Aproxima a posicao desejada gradualmente
      if (posicaoAtual < posicaoDesejada) {
        posicaoAtual++;
      }

      else if (posicaoAtual > posicaoDesejada) {
        posicaoAtual--;
      }

      // Envia a posicao ao servo
      meuServo.write(posicaoAtual);

      // Verifica se alcancou a posicao desejada
      if (posicaoAtual == posicaoDesejada) {

        unsigned long tempoResposta =
            millis() - tempoInicial;

        movimentando = false;

        digitalWrite(pinoLED, HIGH);

        Serial.println("Movimento finalizado!");

        Serial.print("Tempo de resposta: ");
        Serial.print(tempoResposta);
        Serial.println(" ms");

        Serial.print("Posicao final: ");
        Serial.println(posicaoAtual);

        Serial.println("--------------------");
      }
    }
  }
}
