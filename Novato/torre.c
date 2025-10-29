#include <stdio.h>
#include <stdlib.h>

void mover_torre(int x_inicial, int y_inicial, int x_destino, int y_destino) {
    // Movimento horizontal
    if (y_inicial == y_destino) {
        int passo = (x_destino > x_inicial) ? 1 : -1;
        
        printf("Movimento da Torre:\n");
        for (int x = x_inicial + passo; x != x_destino; x += passo) {
            printf("Posição intermediária: (%d, %d)\n", x, y_inicial);
        }
        printf("Destino final: (%d, %d)\n", x_destino, y_destino);
    }
    // Movimento vertical
    else if (x_inicial == x_destino) {
        int passo = (y_destino > y_inicial) ? 1 : -1;
        
        printf("Movimento da Torre:\n");
        for (int y = y_inicial + passo; y != y_destino; y += passo) {
            printf("Posição intermediária: (%d, %d)\n", x_inicial, y);
        }
        printf("Destino final: (%d, %d)\n", x_destino, y_destino);
    }
}