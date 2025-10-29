void mover_rainha(int x_inicial, int y_inicial, int x_destino, int y_destino) {
    // Usa do-while para garantir pelo menos uma verificação
    int tentativa = 0;
    
    do {
        // Tenta movimento de torre
        if (x_inicial == x_destino || y_inicial == y_destino) {
            mover_torre(x_inicial, y_inicial, x_destino, y_destino);
            break;
        }
        // Tenta movimento de bispo
        else if (abs(x_destino - x_inicial) == abs(y_destino - y_inicial)) {
            mover_bispo(x_inicial, y_inicial, x_destino, y_destino);
            break;
        }
        tentativa++;
    } while (tentativa < 1);
}