#include <stdio.h>

// Desafio Batalha Naval
// Nível Novato - Implementação básica de posicionamento de navios


int main() {
    // Posicionamento dos Navios
    // Declaração da matriz bidimensional 5x5 para representar o tabuleiro
    int tabuleiro[5][5];
    
    // Inicialização do tabuleiro com zeros (posições vazias)
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            tabuleiro[i][j] = 0;
        }
    }
    
    // Posicionamento do primeiro navio horizontalmente
    // Navio horizontal na linha 1, colunas 1, 2 e 3
    int navio1_linha = 1;
    int navio1_coluna = 1;
    
    for(int i = 0; i < 3; i++) {
        tabuleiro[navio1_linha][navio1_coluna + i] = 3; // 3 representa parte do navio horizontal
    }
    
    // Posicionamento do segundo navio verticalmente
    // Navio vertical na coluna 4, linhas 2, 3 e 4
    int navio2_coluna = 4;
    int navio2_linha = 2;
    
    for(int i = 0; i < 3; i++) {
        tabuleiro[navio2_linha + i][navio2_coluna] = 3; // 3 representa parte do navio vertical
    }
    
    // Exibição das coordenadas dos navios
    printf("=== BATALHA NAVAL ===\n\n");
    
    printf("Coordenadas do Navio Horizontal:\n");
    for(int i = 0; i < 3; i++) {
        printf("Posicao [%d][%d]\n", navio1_linha, navio1_coluna + i);
    }
    
    printf("\nCoordenadas do Navio Vertical:\n");
    for(int i = 0; i < 3; i++) {
        printf("Posicao [%d][%d]\n", navio2_linha + i, navio2_coluna);
    }
    
    printf("\n=== TABULEIRO COMPLETO ===\n");
    printf("(0 = vazio, 3 = navio)\n\n");
    
    // Exibição do tabuleiro completo
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
    

    return 0;
}
