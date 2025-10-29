void movimento_avancado_rainha(int x_inicial, int y_inicial, int x_destino, int y_destino) {
    int x = x_inicial, y = y_inicial;
    int passos = 0;
    int max_passos = 10; // Prevenção de loop infinito
    
    printf("Movimento Avançado da Rainha:\n");
    
    while ((x != x_destino || y != y_destino) && passos < max_passos) {
        int dir_x = 0, dir_y = 0;
        
        // Lógica complexa de direção
        if (x < x_destino) dir_x = 1;
        else if (x > x_destino) dir_x = -1;
        
        if (y < y_destino) dir_y = 1;
        else if (y > y_destino) dir_y = -1;
        
        // Aplica movimento
        x += dir_x;
        y += dir_y;
        passos++;
        
        printf("Passo %d: (%d, %d) - Direção (%d, %d)\n", 
               passos, x, y, dir_x, dir_y);
        
        // Condições múltiplas de parada
        if ((abs(x - x_destino) <= 1 && abs(y - y_destino) <= 1) || 
            passos >= max_passos) {
            break;
        }
    }
    
    printf("Posição final: (%d, %d) em %d passos\n", x, y, passos);
}