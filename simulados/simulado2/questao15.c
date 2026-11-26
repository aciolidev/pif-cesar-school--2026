#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30], nome[30];
    int i, posicao = -1;

    for (i = 0; i < 5; i++) {
        printf("Nome do convidado %d: ", i + 1);
        fgets(convidados[i], 30, stdin);
        convidados[i][strcspn(convidados[i], "\n")] = '\0';
    }

    printf("Digite o nome a procurar: ");
    fgets(nome, 30, stdin);
    nome[strcspn(nome, "\n")] = '\0';

    for (i = 0; i < 5; i++) {
        if (strcmp(convidados[i], nome) == 0) {
            posicao = i + 1;
            break;
        }
    }

    if (posicao != -1) {
        printf("%s esta na lista, na posicao %d.\n", nome, posicao);
    } else {
        printf("%s nao esta na lista.\n", nome);
    }

    return 0;
}