#include <stdio.h>

// Função auxiliar para imprimir matriz

void imprimirMatriz(int linhas, int colunas, int matriz[linhas][colunas]) {
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}
// NÍVEL NOVATO

void nivelNovato() {
    printf("\n===== NÍVEL NOVATO =====\n");

    // NAVIO VERTICAL
    int vertLinhaInicial = 1;
    int vertColunaInicial = 2;
    int vertTamanho = 3;

    printf("\nNavio Vertical:\n");
    for (int i = 0; i < vertTamanho; i++) {
        printf("  Parte %d -> (linha %d, coluna %d)\n",
               i + 1,
               vertLinhaInicial + i,
               vertColunaInicial);
    }

    // NAVIO HORIZONTAL
    int horLinhaInicial = 4;
    int horColunaInicial = 0;
    int horTamanho = 4;

    printf("\nNavio Horizontal:\n");
    for (int i = 0; i < horTamanho; i++) {
        printf("  Parte %d -> (linha %d, coluna %d)\n",
               i + 1,
               horLinhaInicial,
               horColunaInicial + i);
    }

    printf("\n");
}

// NÍVEL AVENTUREIRO

void nivelAventureiro() {
    printf("\n===== NÍVEL AVENTUREIRO =====\n");

    int tamanho = 10;
    int tabela[10][10] = {0}; // Começa tudo com 0

    // 1 — Navio vertical
    int nav1Linha = 1, nav1Col = 1, nav1Tam = 4;
    for (int i = 0; i < nav1Tam; i++)
        tabela[nav1Linha + i][nav1Col] = 3;

    // 2 — Navio horizontal
    int nav2Linha = 6, nav2Col = 2, nav2Tam = 3;
    for (int i = 0; i < nav2Tam; i++)
        tabela[nav2Linha][nav2Col + i] = 3;

    // 3 — Navio diagonal ↘
    int nav3Linha = 0, nav3Col = 7, nav3Tam = 3;
    for (int i = 0; i < nav3Tam; i++)
        tabela[nav3Linha + i][nav3Col + i] = 3;

    // 4 — Navio diagonal ↗
    int nav4Linha = 9, nav4Col = 0, nav4Tam = 4;
    for (int i = 0; i < nav4Tam; i++)
        tabela[nav4Linha - i][nav4Col + i] = 3;

    printf("\nTabuleiro 10x10:\n");
    imprimirMatriz(tamanho, tamanho, tabela);

    printf("\n");
}

// NÍVEL MESTRE — HABILIDADES

void nivelMestre() {
    printf("\n===== NÍVEL MESTRE =====\n");

    int habilidade[5][5];

    // HABILIDADE — CONE

    printf("\nHabilidade: CONE\n");

    // Zera a matriz
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            habilidade[i][j] = 0;

    // Desenha o cone
    habilidade[0][2] = 1;
    habilidade[1][1] = 1; habilidade[1][2] = 1; habilidade[1][3] = 1;
    habilidade[2][0] = 1; habilidade[2][1] = 1; habilidade[2][2] = 1;
    habilidade[2][3] = 1; habilidade[2][4] = 1;

    imprimirMatriz(5, 5, habilidade);

    // HABILIDADE — OCTAEDRO
  
    printf("\nHabilidade: OCTAEDRO\n");

    // Zera
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            habilidade[i][j] = 0;

    habilidade[0][2] = 1;
    habilidade[1][1] = 1; habilidade[1][2] = 1; habilidade[1][3] = 1;
    habilidade[2][2] = 1;

    imprimirMatriz(5, 5, habilidade);

 
    // HABILIDADE — CRUZ

    printf("\nHabilidade: CRUZ\n");

    // Zera
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            habilidade[i][j] = 0;

    for (int col = 0; col < 5; col++)
        habilidade[1][col] = 1;

    habilidade[0][2] = 1;
    habilidade[2][2] = 1;

    imprimirMatriz(5, 5, habilidade);

    printf("\n");
}
// PROGRAMA PRINCIPAL

int main() {
    nivelNovato();
    nivelAventureiro();
    nivelMestre();
    return 0;
}
