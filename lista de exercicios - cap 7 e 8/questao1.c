#include <stdio.h>

#define TAM 10

int main(void) {
    float notas[TAM];
    float soma = 0.0f, media, maior = 0.0f, menor = 0.0f;
    int i, acimaDaMedia = 0;


    for (i = 0; i < TAM; i++) {
        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);

        soma += notas[i];

        if (i == 0 || notas[i] > maior) {
            maior = notas[i];
        }
        if (i == 0 || notas[i] < menor) {
            menor = notas[i];
        }
    }

    media = soma / TAM;

    for (i = 0; i < TAM; i++) {
        if (notas[i] > media) {
            acimaDaMedia++;
        }
    }

    printf("\nMedia da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Alunos acima da media: %d\n", acimaDaMedia);

    return 0;
}