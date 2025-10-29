void mover_cavalo(int x_inicial, int y_inicial, int x_destino, int y_destino) {
    // Todas as possíveis combinações em "L"
    int movimentos_x[] = {2, 2, -2, -2, 1, 1, -1, -1};
    int movimentos_y[] = {1, -1, 1, -1, 2, -2, 2, -2};
    
    printf("Movimento do Cavalo - Possibilidades:\n");
    
    // Loops aninhados para verificar todos os movimentos possíveis
    for (int i = 0; i < 8; i++) {
        int novo_x = x_inicial + movimentos_x[i];
        int novo_y = y_inicial + movimentos_y[i];
        
        // Verifica se é um movimento válido
        for (int valido = 1; valido == 1; valido = 0) {
            if (novo_x >= 1 && novo_x <= 8 && novo_y >= 1 && novo_y <= 8) {
                printf("Movimento %d: (%d, %d) -> (%d, %d)", 
                       i+1, x_inicial, y_inicial, novo_x, novo_y);
                
                if (novo_x == x_destino && novo_y == y_destino) {
                    printf(" ← DESTINO ENCONTRADO!\n");
                    return;
                } else {
                    printf("\n");
                }
            }
        }
    }
}