#include <stdio.h>
#include <string.h>

#define MAX 50

void trocar(char a[], char b[]) {
    char aux[MAX];
    strcpy(aux, a);
    strcpy(a, b);
    strcpy(b, aux);
}

int main(void) {
    char n1[MAX], n2[MAX], n3[MAX];

    printf("Digite o primeiro nome: ");
    scanf("%49s", n1);
    printf("Digite o segundo nome: ");
    scanf("%49s", n2);
    printf("Digite o terceiro nome: ");
    scanf("%49s", n3);

    if (strcmp(n1, n2) > 0) trocar(n1, n2);
    if (strcmp(n1, n3) > 0) trocar(n1, n3);
    if (strcmp(n2, n3) > 0) trocar(n2, n3);

    printf("\nOrdem alfabetica:\n");
    printf("%s\n%s\n%s\n", n1, n2, n3);

    return 0;
}