#ifndef BARALHO_H
#define BARALHO_H

#define QUANTIDADE_CARTAS_BARALHO 52
#define QUANTIDADE_CARTAS_JOGADOR 11

typedef enum {
    COPAS = 0,
    OUROS,
    ESPADAS,
    PAUS
} Naipe;

typedef enum {
    AS = 1,
    DOIS,
    TRES,
    QUATRO,
    CINCO,
    SEIS,
    SETE,
    OITO,
    NOVE, 
    DEZ, 
    VALETE, 
    DAMA,
    REI 
} ValorCarta;

typedef struct {
    Naipe naipe;
    ValorCarta valor;
} Carta;

typedef struct {
    Carta cartas[QUANTIDADE_CARTAS_BARALHO];
    int indiceTopo;
} Baralho;

typedef struct {
    char nome[20];
    Carta mao[QUANTIDADE_CARTAS_JOGADOR];
    int quantidadeCartas;
} Jogador;

void inicializar(Baralho *baralho);
void embaralhar(Baralho *baralho);
Carta comprarCarta(Baralho *baralho);

#endif