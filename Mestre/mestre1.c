int buscar_melhor_caminho(int x_atual, int y_atual, int x_destino, int y_destino, 
                         int profundidade, int max_profundidade) {
    
    if (profundidade > max_profundidade) return 0;
    if (x_atual == x_destino && y_atual == y_destino) {
        printf("Caminho encontrado na profundidade %d\n", profundidade);
        return 1;
    }
    
    // Movimentos possíveis (exemplo para rainha)
    int direcoes_x[] = {1, -1, 0, 0, 1, -1, 1, -1};
    int direcoes_y[] = {0, 0, 1, -1, 1, -1, -1, 1};
    
    for (int i = 0; i < 8; i++) {
        int novo_x = x_atual + direcoes_x[i];
        int novo_y = y_atual + direcoes_y[i];
        
        if (novo_x >= 1 && novo_x <= 8 && novo_y >= 1 && novo_y <= 8) {
            if (buscar_melhor_caminho(novo_x, novo_y, x_destino, y_destino, 
                                    profundidade + 1, max_profundidade)) {
                printf("Passo %d: (%d, %d)\n", profundidade, novo_x, novo_y);
                return 1;
            }
        }
    }
    return 0;
}