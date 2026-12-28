# 🃏 Blackjack (21) em C

Implementação do clássico jogo de cartas **Blackjack (21)** em linguagem C pura, desenvolvida como projeto de revisão dos fundamentos da linguagem (ponteiros, `structs`, `enums`, modularização e manipulação de entrada/saída).

## 🎮 Modos de Jogo

- **1 Jogador (vs. Máquina):** Enfrente o *dealer* controlado pelo computador.
- **2 Jogadores (Local):** Disputa por turnos no mesmo computador.

## 📂 Estrutura do Projeto

```text
blackjack-c/
├── src/            # Arquivos de implementação (.c)
│   ├── main.c      # Fluxo principal e menu do jogo
│   ├── baralho.c   # Criação, embaralhamento e compra de cartas
│   ├── regras.c    # Cálculo de pontuação (incluindo Ás) e vitória
│   └── interface.c # Exibição no terminal e leitura de entradas
├── include/        # Arquivos de cabeçalho (.h)
│   ├── baralho.h
│   ├── regras.h
│   └── interface.h
├── .gitignore
└── README.md
