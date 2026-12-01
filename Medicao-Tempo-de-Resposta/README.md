# Medição do Tempo de Resposta de um Servomotor

## Descrição

Projeto desenvolvido com Arduino Uno para medir o tempo necessário para um servomotor alcançar uma posição angular solicitada.

O objetivo é observar e quantificar o comportamento temporal de um atuador eletromecânico.

## Componentes utilizados

- Arduino Uno
- Servomotor
- Potenciômetro
- LED
- Resistores
- Protoboard
- Jumpers

## Funcionamento

O sistema recebe uma posição desejada e comanda o servomotor. O tempo de resposta é medido e apresentado no Monitor Serial.

## Conceitos estudados

- Servomotores;
- Medição de tempo;
- Sistemas eletromecânicos;
- Entradas e saídas digitais;
- Comunicação serial.

##Como executar os testes
1. Clique em Start Simulation.
2. Gire o potenciômetro até a posição desejada.
3. Pressione o botão.
4. Observe o servo se movimentando gradualmente.
5. Quando alcançar a posição desejada, o LED acenderá.
6. Confira o tempo de resposta no Monitor Serial.

## Arquivos

- `MediçãoTempoResposta.cpp`: código-fonte do projeto.
