# Simulação de Atraso de Resposta de um Atuador

## Descrição

Projeto desenvolvido com Arduino Uno para simular diferentes níveis de atraso na resposta de um servomotor.

A proposta é analisar como atrasos introduzidos no comando afetam o comportamento temporal do atuador.

## Componentes utilizados

- Arduino Uno
- Servomotor
- Potenciômetro ou controles de entrada, conforme a montagem
- LED
- Jumpers
- Protoboard

## Funcionamento

O programa permite selecionar diferentes condições de operação:

- Normal;
- Degradação leve;
- Degradação moderada;
- Degradação elevada.

Cada condição representa um atraso programado antes do envio do comando ao servomotor.

**Observação:** o projeto simula um atraso introduzido por software, não uma degradação mecânica real do servomotor.

## Conceitos estudados

- Temporização;
- Sistemas dinâmicos;
- Resposta de atuadores;
- Simulação de falhas;
- Análise de desempenho.

## Executar a simulação

1. Clique em **Start Simulation**.
2. Abra o **Serial Monitor**.
3. Pressione o botão de seleção de modo.
4. Observe o modo escolhido no monitor serial.
5. Gire o potenciômetro para definir o ângulo.
6. Pressione o botão de execução.
7. Observe quando o servo começa a se movimentar.

## Arquivos

- `SimulaçãoAtrasoResposta.cpp`: código-fonte do projeto.
