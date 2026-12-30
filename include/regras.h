#ifndef REGRAS_H
#define REGRAS_H

#include "baralho.h"
#include <stdbool.h>

int calcularPontuacao(Jogador *jogador);
bool verificarEstouro(Jogador *jogador);
bool verificarBlackjackNatural(Jogador *jogador);
int determinarVencedor(Jogador *jogador1, Jogador *jogador2);

#endif