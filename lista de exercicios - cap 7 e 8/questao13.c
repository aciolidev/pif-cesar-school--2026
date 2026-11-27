#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 200

int main(void) {
    char frase[MAX];
    char c;
    int i, tam;
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    gets(frase);

    tam = strlen(frase);

    for (i = 0; i < tam; i++) {
        c = tolower(frase[i]);

        if (c == ' ') {
            espacos++;
        } else if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    return 0;
}