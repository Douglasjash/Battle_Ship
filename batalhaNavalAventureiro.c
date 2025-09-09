#include <stdio.h>

// Desafio Batalha Naval
// Nível Aventureiro - Implementação com tabuleiro 10x10 e quatro navios


int main() {
    // Posicionamento dos Navios
    // Declaração da matriz bidimensional 10x10 para representar o tabuleiro
    int tabuleiro[10][10];
    
    // Inicialização do tabuleiro com zeros (posições vazias)
    for(int i = 0; i < 10; i++) {
        for(int j = 0; j < 10; j++) {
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
    // Navio vertical na coluna 5, linhas 3, 4 e 5
    int navio2_coluna = 5;
    int navio2_linha = 3;
    
    for(int i = 0; i < 3; i++) {
        tabuleiro[navio2_linha + i][navio2_coluna] = 3; // 3 representa parte do navio vertical
    }
    
    // Posicionamento do terceiro navio na diagonal principal
    // Navio diagonal na posição [7][1], [8][2], [9][3]
    int navio3_linha = 7;
    int navio3_coluna = 1;
    
    for(int i = 0; i < 3; i++) {
        tabuleiro[navio3_linha + i][navio3_coluna + i] = 3; // 3 representa parte do navio diagonal
    }
    
    // Posicionamento do quarto navio na diagonal secundária
    // Navio diagonal na posição [2][8], [3][7], [4][6]
    int navio4_linha = 2;
    int navio4_coluna = 8;
    
    for(int i = 0; i < 3; i++) {
        tabuleiro[navio4_linha + i][navio4_coluna - i] = 3; // 3 representa parte do navio diagonal
    }
    
    // Exibição das coordenadas dos navios
    printf("=== BATALHA NAVAL - NÍVEL AVENTUREIRO ===\n\n");
    
    printf("Coordenadas do Navio Horizontal:\n");
    for(int i = 0; i < 3; i++) {
        printf("Posicao [%d][%d]\n", navio1_linha, navio1_coluna + i);
    }
    
    printf("\nCoordenadas do Navio Vertical:\n");
    for(int i = 0; i < 3; i++) {
        printf("Posicao [%d][%d]\n", navio2_linha + i, navio2_coluna);
    }
    
    printf("\nCoordenadas do Navio Diagonal Principal:\n");
    for(int i = 0; i < 3; i++) {
        printf("Posicao [%d][%d]\n", navio3_linha + i, navio3_coluna + i);
    }
    
    printf("\nCoordenadas do Navio Diagonal Secundária:\n");
    for(int i = 0; i < 3; i++) {
        printf("Posicao [%d][%d]\n", navio4_linha + i, navio4_coluna - i);
    }
    
    printf("\n=== TABULEIRO COMPLETO 10x10 ===\n");
    printf("(0 = vazio, 3 = navio)\n\n");
    
    // Exibição do tabuleiro completo 10x10
    for(int i = 0; i < 10; i++) {
        for(int j = 0; j < 10; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
    

    return 0;
}