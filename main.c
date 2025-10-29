int main() {
    printf("=== MATE-CHESS - Simulador de Xadrez Programático ===\n\n");
    
    // Teste Módulo Novato
    printf("=== MÓDULO NOVATO ===\n");
    mover_torre(1, 1, 1, 5);
    printf("\n");
    mover_bispo(1, 1, 4, 4);
    printf("\n");
    mover_rainha(1, 1, 1, 4);
    
    // Teste Módulo Aventureiro
    printf("\n=== MÓDULO AVENTUREIRO ===\n");
    mover_cavalo(4, 4, 6, 5);
    
    // Teste Módulo Mestre
    printf("\n=== MÓDULO MESTRE ===\n");
    printf("Busca recursiva:\n");
    buscar_melhor_caminho(1, 1, 4, 4, 0, 5);
    printf("\n");
    movimento_avancado_rainha(1, 1, 8, 8);
    
    return 0;
}