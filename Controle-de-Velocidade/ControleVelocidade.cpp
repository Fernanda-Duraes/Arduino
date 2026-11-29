
const int PINO_POT = A0;

const int ENABLE = 9;
const int IN1 = 7;
const int IN2 = 8;

int leituraPot = 0;
int velocidadePWM = 0;

void setup() {
  pinMode(ENABLE, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  Serial.begin(9600);

  // Define o sentido de rotacao
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  Serial.println("Controle de velocidade iniciado");
}

void loop() {

  // Leitura do potenciometro
  leituraPot = analogRead(PINO_POT);

  // Conversao para PWM
  velocidadePWM = map(leituraPot, 0, 1023, 0, 255);

  // Envio do sinal PWM ao driver
  analogWrite(ENABLE, velocidadePWM);

  // Monitor Serial
  Serial.print("Leitura do potenciometro: ");
  Serial.print(leituraPot);

  Serial.print(" | PWM: ");
  Serial.println(velocidadePWM);

  delay(100);
}