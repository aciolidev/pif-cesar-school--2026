#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

int main(void) {
    int m[N][N];
    int i, j;
    int somaPrincipal = 0, somaSecundaria = 0, somaAcima = 0;

    srand(time(NULL));

    
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            m[i][j] = rand() % 20 + 1;
        }
    }

    
    printf("Matriz:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%4d", m[i][j]);
        }
        printf("\n");
    }

    
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            if (i == j) {
                somaPrincipal += m[i][j];      
            }
            if (i + j == N - 1) {
                somaSecundaria += m[i][j];     
            }
            if (j > i) {
                somaAcima += m[i][j];          
            }
        }
    }

    printf("\nSoma da diagonal principal: %d\n", somaPrincipal);
    printf("Soma da diagonal secundaria: %d\n", somaSecundaria);
    printf("Soma acima da diagonal principal: %d\n", somaAcima);

    return 0;
}