#include "baralho.h"
#include <stdlib.h>

void inicializar(Baralho *baralho){
    Naipe n;
    ValorCarta v;
    int indice = 0;

    for(n = COPAS; n < PAUS; n++){
        for(v = AS; v < REI; v++){
            baralho->cartas[indice].naipe = n;
            baralho->cartas[indice].valor = v;
            indice++;
        }
    }

    baralho->indiceTopo = 0;
}

void embaralhar(Baralho *baralho){
    for(int i = QUANTIDADE_CARTAS_BARALHO - 1; i > 0; i--){
        int j = rand() % (i + 1);
        Carta temporaria;
        temporaria = baralho->cartas[i];
        baralho->cartas[i] = baralho->cartas[j];
        baralho->cartas[j] = temporaria;
    }
}

Carta comprarCarta(Baralho *baralho){
    Carta cartaPuxada = baralho->cartas[baralho->indiceTopo];

    baralho->indiceTopo++;
    
    return cartaPuxada;
}