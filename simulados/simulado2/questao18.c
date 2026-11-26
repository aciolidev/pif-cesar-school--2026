#include <stdio.h>

#define QTD 4

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario f[QTD];
    float soma = 0, media;
    int i, maior = 0;

    for (i = 0; i < QTD; i++) {
        printf("\nFuncionario %d\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", f[i].nome);
        printf("Codigo: ");
        scanf("%d", &f[i].codigo);
        printf("Salario: ");
        scanf("%f", &f[i].salario);
        soma += f[i].salario;
    }

    media = soma / QTD;

    for (i = 1; i < QTD; i++) {
        if (f[i].salario > f[maior].salario) {
            maior = i;
        }
    }

    printf("\nMaior salario: %s (codigo %d) - R$ %.2f\n",
           f[maior].nome, f[maior].codigo, f[maior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    printf("\nReajuste de 10%% para quem ganha abaixo da media:\n");
    for (i = 0; i < QTD; i++) {
        if (f[i].salario < media) {
            printf("%s: R$ %.2f -> R$ %.2f\n",
                   f[i].nome, f[i].salario, f[i].salario * 1.10);
        }
    }

    return 0;
}