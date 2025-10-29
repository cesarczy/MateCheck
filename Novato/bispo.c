void mover_bispo(int x_inicial, int y_inicial, int x_destino, int y_destino) {
    if (abs(x_destino - x_inicial) == abs(y_destino - y_inicial)) {
        int passo_x = (x_destino > x_inicial) ? 1 : -1;
        int passo_y = (y_destino > y_inicial) ? 1 : -1;
        
        printf("Movimento do Bispo:\n");
        int x = x_inicial + passo_x;
        int y = y_inicial + passo_y;
        
        while (x != x_destino && y != y_destino) {
            printf("Posição intermediária: (%d, %d)\n", x, y);
            x += passo_x;
            y += passo_y;
        }
        printf("Destino final: (%d, %d)\n", x_destino, y_destino);
    }
}