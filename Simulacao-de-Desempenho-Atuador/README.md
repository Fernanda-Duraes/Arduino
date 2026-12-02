# Simulação de Degradação do Desempenho de um Atuador

## Descrição

Projeto desenvolvido com Arduino Uno para simular a degradação do desempenho de um atuador eletromecânico utilizando um motor DC.

O objetivo é observar como a redução da capacidade de acionamento pode afetar o comportamento de um motor, comparando uma velocidade desejada com uma velocidade medida simulada.

## Componentes utilizados

- Arduino Uno;
- Motor DC;
- Driver de motor L293D;
- 2 potenciômetros;
- Protoboard;
- Fonte externa para alimentação do motor;
- Jumpers.

## Funcionamento

O sistema utiliza dois potenciômetros para definir a velocidade desejada e simular a velocidade alcançada pelo motor.

O primeiro potenciômetro estabelece a velocidade desejada, enquanto o segundo representa a velocidade medida simulada.

A degradação é representada pela limitação do PWM aplicado ao motor, permitindo selecionar quatro condições de funcionamento:

| Condição | PWM máximo permitido |
|---|---:|
| Normal | 255 |
| Degradação leve | 200 |
| Degradação moderada | 150 |
| Degradação elevada | 100 |

O programa compara a velocidade desejada com a velocidade medida simulada e calcula o erro de rastreamento.

Os resultados são apresentados periodicamente no Monitor Serial.

## Função dos potenciômetros

- **Potenciômetro 1 (A0) — Velocidade desejada:** define o valor de velocidade que se deseja alcançar pelo motor, variando de 0 a 255.
- **Potenciômetro 2 (A1) — Velocidade medida simulada:** representa a velocidade que o motor supostamente está alcançando, também variando de 0 a 255.

**Observação:** o segundo potenciômetro simula a medição da velocidade. Portanto, não realiza uma leitura real da rotação do motor.

## Como executar os testes

1. Abra o projeto no Tinkercad e clique em **Start Simulation**.
2. Abra o Monitor Serial e configure a velocidade de comunicação para **9600 baud**.
3. Digite um número de 1 a 4 no Monitor Serial para selecionar a condição de funcionamento:
   - `1` – Normal;
   - `2` – Degradação leve;
   - `3` – Degradação moderada;
   - `4` – Degradação elevada.
4. Gire o primeiro potenciômetro (A0) para definir a velocidade desejada.
5. Gire o segundo potenciômetro (A1) para simular a velocidade alcançada pelo motor.
6. Observe os valores de velocidade desejada, PWM aplicado, limite de PWM, velocidade medida simulada e erro de rastreamento no Monitor Serial.
7. Repita o procedimento utilizando diferentes condições de degradação e compare os resultados.

## Conceitos estudados

- Atuadores eletromecânicos;
- Motores DC;
- Modulação por largura de pulso (PWM);
- Drivers de motor;
- Limitação de acionamento;
- Degradação de desempenho;
- Realimentação;
- Medição de velocidade (simulada);
- Erro de rastreamento;
- Comunicação serial.

## Arquivos

- `SimulaçaoEficiencia.cpp`: código-fonte do projeto.
