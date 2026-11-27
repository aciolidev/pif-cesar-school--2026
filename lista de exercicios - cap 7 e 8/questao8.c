#include <stdio.h>

#define LIN 3
#define COL 4

int main(void) {
    int m[LIN][COL];
    int t[COL][LIN];   
    int i, j;

    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
        }
    }

    
    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            t[j][i] = m[i][j];
        }
    }

    printf("\nMatriz original (%dx%d):\n", LIN, COL);
    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            printf("%5d", m[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz transposta (%dx%d):\n", COL, LIN);
    for (i = 0; i < COL; i++) {
        for (j = 0; j < LIN; j++) {
            printf("%5d", t[i][j]);
        }
        printf("\n");
    }

    return 0;
}