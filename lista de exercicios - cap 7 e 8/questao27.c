#include <stdio.h>

#define QTD 3

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main(void) {
    Registro r[QTD];
    int i, t;

    for (i = 0; i < QTD; i++) {
        printf("\nRegistro %d\n", i + 1);
        do {
            printf("  Tipo (0 = INTEIRO, 1 = REAL, 2 = CARACTERE): ");
            scanf("%d", &t);
        } while (t < INTEIRO || t > CARACTERE);
        r[i].tipo = (Tipo) t;

        printf("  Valor: ");
        switch (r[i].tipo) {
            case INTEIRO:   scanf("%d", &r[i].valor.i); break;
            case REAL:      scanf("%f", &r[i].valor.f); break;
            case CARACTERE: scanf(" %c", &r[i].valor.c); break;
        }
    }

    printf("\nRegistros lidos:\n");
    for (i = 0; i < QTD; i++) {
        switch (r[i].tipo) {
            case INTEIRO:   printf("  %d) INTEIRO   = %d\n", i + 1, r[i].valor.i); break;
            case REAL:      printf("  %d) REAL      = %.2f\n", i + 1, r[i].valor.f); break;
            case CARACTERE: printf("  %d) CARACTERE = '%c'\n", i + 1, r[i].valor.c); break;
        }
    }

    /*
     * sizeof(Valor) e 4 bytes. Numa union todos os campos compartilham
     * a mesma area de memoria, entao o tamanho dela e o do MAIOR campo,
     * e nao a soma deles. Aqui int e float tem 4 bytes e char tem 1,
     * logo a union ocupa 4 bytes. Por isso so um campo e valido por vez,
     * e o campo "tipo" do Registro indica qual deles deve ser lido.
     */
    printf("\nsizeof(Valor) = %lu bytes\n", (unsigned long) sizeof(Valor));

    return 0;
}