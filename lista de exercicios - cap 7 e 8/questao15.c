#include <stdio.h>

#define MAX 200

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}

void inverte(char s[]) {
    int i = 0;
    int j = meuStrlen(s) - 1;
    char aux;

    while (i < j) {
        aux = s[i];
        s[i] = s[j];
        s[j] = aux;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos) {
    int i;
    int tam = meuStrlen(s);

    if (pos < 0 || pos >= tam) {
        return;
    }

    for (i = pos; i < tam; i++) {
        s[i] = s[i + 1];
    }
}

int main(void) {
    char texto[MAX];
    int tam, pos;

    printf("Digite uma string: ");
    fgets(texto, MAX, stdin);

    tam = meuStrlen(texto);
    if (tam > 0 && texto[tam - 1] == '\n') {
        texto[tam - 1] = '\0';
    }

    printf("\nTamanho: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("Invertida: %s\n", texto);

    inverte(texto);

    printf("\nPosicao do caractere a remover (0 a %d): ", meuStrlen(texto) - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= meuStrlen(texto)) {
        printf("Posicao invalida!\n");
    } else {
        removeChar(texto, pos);
        printf("Apos remover: %s\n", texto);
        printf("Novo tamanho: %d\n", meuStrlen(texto));
    }

    return 0;
}