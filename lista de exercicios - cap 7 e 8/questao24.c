#include <stdio.h>

#define QTD 5

typedef struct {
    char nome[50];
    float peso;
    int calorias;
} Dieta;

int main(void) {
    Dieta refeicao[QTD];
    int i, maisCalorico = 0, total = 0;

    for (i = 0; i < QTD; i++) {
        printf("\nAlimento %d\n", i + 1);
        printf("  Nome: ");
        scanf(" %49[^\n]", refeicao[i].nome);
        printf("  Peso da porcao (g): ");
        scanf("%f", &refeicao[i].peso);
        printf("  Calorias: ");
        scanf("%d", &refeicao[i].calorias);
    }

    printf("\n%-20s %10s %10s\n", "Alimento", "Peso (g)", "Calorias");
    for (i = 0; i < QTD; i++) {
        printf("%-20s %10.1f %10d\n", refeicao[i].nome, refeicao[i].peso, refeicao[i].calorias);

        total += refeicao[i].calorias;

        if (refeicao[i].calorias > refeicao[maisCalorico].calorias) {
            maisCalorico = i;
        }
    }

    printf("\nTotal de calorias da refeicao: %d kcal\n", total);
    printf("Alimento mais calorico: %s (%d kcal)\n",
           refeicao[maisCalorico].nome, refeicao[maisCalorico].calorias);

    return 0;
}