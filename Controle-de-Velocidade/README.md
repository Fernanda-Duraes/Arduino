# Controle de Velocidade de um Motor DC

## Descrição

Projeto desenvolvido com Arduino Uno para controlar a velocidade de um motor de corrente contínua utilizando um potenciômetro e um driver de motor L298N.

O potenciômetro fornece um sinal analógico ao Arduino, que utiliza PWM para ajustar a potência aplicada ao motor.

## Componentes utilizados

- Arduino Uno
- Motor DC
- Driver L298N
- Potenciômetro
- Fonte externa para alimentação do motor
- Jumpers

## Funcionamento

A posição do potenciômetro determina o valor de PWM enviado ao driver, permitindo variar a velocidade do motor.

## Conceitos estudados

- Entradas analógicas;
- PWM;
- Acionamento de motores;
- Ponte H;
- Sistemas embarcados.

## Arquivos

- `ControleVelocidade.cpp`: código-fonte do projeto.
