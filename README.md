# Projeto: Manipulação de Bits e Exibição Visual em Tela (C++)

## Descrição:

Este projeto foi desenvolvido como parte do curso **Programação de Computadores** e tem como objetivo exercitar o uso de **operações bit a bit (bitwise)**, manipulação de **inteiros de 8, 16 e 32 bits**, uso de **caracteres gráficos da tabela ASCII**, **códigos de cores ANSI** e **geração de números pseudoaleatórios**.

O programa simula uma **tela de 4 linhas por 8 pixels** (32 bits no total), que pode ser manipulada pelo usuário através de comandos digitados no teclado.  
Além disso, há um modo **Hacker**, que é exibido durante a finalização do programa.

---------------------------------------------------------------------------------------------------------------------------------------------------------

## Funcionalidades

### Inicialização
- A tela inicia com **todos os 32 pixels ligados** (4 linhas × 8 pixels).
- Após **1.5 segundos**, entra em **modo de teste automático**, exibindo 10 telas com pixels aleatórios, trocando a cada 1 segundo.

### Modo Interativo
O usuário pode manipular uma linha (8 bits) por vez através dos seguintes comandos:

| Comando | Ação |
|----------|------|
| `Lx` | Liga o bit `x` (0–7) |
| `Dx` | Desliga o bit `x` (0–7) |
| `T` | Liga todos os bits da linha |
| `N` | Desliga todos os bits da linha |
| `Ex` | Envia a fita atual para a linha `x` (0–3) da tela |
| `S` | Sai do programa e inicia o modo Hacker |

---------------------------------------------------------------------------------------------------------------------------------------------------------
