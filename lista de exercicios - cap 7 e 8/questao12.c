#include <stdio.h>

#define N 3

void imprimirTabuleiro(char tab[N][N]) {
    int i, j;
    printf("\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf(" %c ", tab[i][j]);
            if (j < N - 1) printf("|");
        }
        printf("\n");
        if (i < N - 1) printf("---+---+---\n");
    }
    printf("\n");
}

char verificarVencedor(char tab[N][N]) {
    int i;

    for (i = 0; i < N; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return tab[i][0];
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
            return tab[0][i];
    }

    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
        return tab[0][0];
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
        return tab[0][2];

    return ' ';
}

int main(void) {
    char tab[N][N];
    char jogador = 'X', vencedor = ' ';
    int i, j, lin, col, jogadas = 0;

    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            tab[i][j] = ' ';

    imprimirTabuleiro(tab);

    while (1) {
        printf("Jogador %c - linha e coluna (0 a 2): ", jogador);
        if (scanf("%d %d", &lin, &col) != 2) {
            while (getchar() != '\n');
            printf("Entrada invalida! Tente novamente.\n");
            continue;
        }

        if (lin < 0 || lin >= N || col < 0 || col >= N) {
            printf("Posicao fora do tabuleiro! Tente novamente.\n");
            continue;
        }
        if (tab[lin][col] != ' ') {
            printf("Posicao ja ocupada! Tente novamente.\n");
            continue;
        }

        tab[lin][col] = jogador;
        jogadas++;
        imprimirTabuleiro(tab);

        vencedor = verificarVencedor(tab);
        if (vencedor != ' ') {
            printf("Jogador %c venceu!\n", vencedor);
            break;
        }
        if (jogadas == N * N) {
            printf("Empate!\n");
            break;
        }

        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    return 0;
}