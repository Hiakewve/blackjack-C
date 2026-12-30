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