#include <stdio.h>
#include <string.h>

#define MAX 100
#define TENTATIVAS 3

int main(void) {
    char senhaCorreta[] = "c@esar2026";
    char senha[MAX];
    int tentativas = 0;
    int liberado = 0;

    while (tentativas < TENTATIVAS) {
        printf("Digite a senha (tentativa %d de %d): ", tentativas + 1, TENTATIVAS);
        scanf("%99s", senha);

        if (strlen(senha) < 6) {
            printf("A senha deve ter pelo menos 6 caracteres. Isso nao conta como tentativa.\n");
            continue;
        }

        tentativas++;

        if (strcmp(senha, senhaCorreta) == 0) {
            liberado = 1;
            break;
        }

        printf("Senha incorreta.\n");
    }

    if (liberado) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }

    return 0;
}