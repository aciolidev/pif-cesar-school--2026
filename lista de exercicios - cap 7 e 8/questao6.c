#include <stdio.h>

#define LIN 3
#define COL 3

void lerMatriz(int m[LIN][COL], char nome) {
    int i, j;
    printf("\nMatriz %c:\n", nome);
    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            printf("  %c[%d][%d]: ", nome, i, j);
            scanf("%d", &m[i][j]);
        }
    }
}

void exibirMatriz(int m[LIN][COL], char nome) {
    int i, j;
    printf("\nMatriz %c:\n", nome);
    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            printf("%6d", m[i][j]);   
        }
        printf("\n");
    }
}

int main(void) {
    int A[LIN][COL], B[LIN][COL], C[LIN][COL];
    int i, j;

    lerMatriz(A, 'A');
    lerMatriz(B, 'B');

    
    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    exibirMatriz(A, 'A');
    exibirMatriz(B, 'B');
    exibirMatriz(C, 'C');

    return 0;
}