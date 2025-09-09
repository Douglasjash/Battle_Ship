#include <stdio.h>

// Desafio Batalha Naval
// Nível Mestre - Implementação com habilidades especiais (cone, cruz, octaedro)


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
    
    // === HABILIDADES ESPECIAIS - NÍVEL MESTRE ===
    
    // Matriz de habilidade em CONE (5x5)
    int habilidade_cone[5][5];
    
    // Inicialização da matriz cone com zeros
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            habilidade_cone[i][j] = 0;
        }
    }
    
    // Preenchimento do padrão cone
    // Linha 0: apenas posição [0][2]
    habilidade_cone[0][2] = 1;
    // Linha 1: posições [1][1], [1][2], [1][3]
    habilidade_cone[1][1] = 1;
    habilidade_cone[1][2] = 1;
    habilidade_cone[1][3] = 1;
    // Linha 2: todas as posições [2][0] a [2][4]
    for(int j = 0; j < 5; j++) {
        habilidade_cone[2][j] = 1;
    }
    
    // Matriz de habilidade em CRUZ (5x5)
    int habilidade_cruz[5][5];
    
    // Inicialização da matriz cruz com zeros
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            habilidade_cruz[i][j] = 0;
        }
    }
    
    // Preenchimento do padrão cruz
    // Linha vertical central (coluna 2)
    for(int i = 0; i < 5; i++) {
        habilidade_cruz[i][2] = 1;
    }
    // Linha horizontal central (linha 2)
    for(int j = 0; j < 5; j++) {
        habilidade_cruz[2][j] = 1;
    }
    
    // Matriz de habilidade em OCTAEDRO (5x5)
    int habilidade_octaedro[5][5];
    
    // Inicialização da matriz octaedro com zeros
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            habilidade_octaedro[i][j] = 0;
        }
    }
    
    // Preenchimento do padrão octaedro (losango)
    // Linha 0: apenas posição [0][2]
    habilidade_octaedro[0][2] = 1;
    // Linha 1: posições [1][1], [1][2], [1][3]
    habilidade_octaedro[1][1] = 1;
    habilidade_octaedro[1][2] = 1;
    habilidade_octaedro[1][3] = 1;
    // Linha 2: apenas posição [2][2]
    habilidade_octaedro[2][2] = 1;
    
    // Exibição das coordenadas dos navios
    printf("=== BATALHA NAVAL - NÍVEL MESTRE ===\n\n");
    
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
    
    // === EXIBIÇÃO DAS HABILIDADES ESPECIAIS ===
    
    printf("\n=== HABILIDADES ESPECIAIS ===\n");
    printf("(0 = área não afetada, 1 = área afetada)\n\n");
    
    printf("Habilidade em CONE:\n");
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            printf("%d ", habilidade_cone[i][j]);
        }
        printf("\n");
    }
    
    printf("\nHabilidade em CRUZ:\n");
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            printf("%d ", habilidade_cruz[i][j]);
        }
        printf("\n");
    }
    
    printf("\nHabilidade em OCTAEDRO:\n");
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            printf("%d ", habilidade_octaedro[i][j]);
        }
        printf("\n");
    }
    

    return 0;
}