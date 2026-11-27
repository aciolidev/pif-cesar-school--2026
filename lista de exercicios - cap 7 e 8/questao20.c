#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main(void) {
    Aluno a;
    float media;
    int tam;

    printf("Nome: ");
    fgets(a.nome, sizeof(a.nome), stdin);
    tam = strlen(a.nome);
    if (tam > 0 && a.nome[tam - 1] == '\n') {
        a.nome[tam - 1] = '\0';
    }

    printf("Matricula: ");
    scanf("%d", &a.matricula);
    printf("Nota 1: ");
    scanf("%f", &a.nota1);
    printf("Nota 2: ");
    scanf("%f", &a.nota2);

    media = (a.nota1 + a.nota2) / 2;

    printf("\nAluno: %s\n", a.nome);
    printf("Matricula: %d\n", a.matricula);
    printf("Media: %.2f\n", media);

    if (media >= 7) {
        printf("Situacao: Aprovado\n");
    } else if (media >= 4) {
        printf("Situacao: Final\n");
    } else {
        printf("Situacao: Reprovado\n");
    }

    return 0;
}