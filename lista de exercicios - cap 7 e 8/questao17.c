#include <stdio.h>
#include <string.h>

#define MAX 50

int main(void) {
    char nome[MAX];
    char sobrenome[MAX];
    char completo[2 * MAX + 3];

    printf("Digite o primeiro nome: ");
    scanf("%49s", nome);
    printf("Digite o sobrenome: ");
    scanf("%49s", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %lu\n", (unsigned long) strlen(completo));

    return 0;
}