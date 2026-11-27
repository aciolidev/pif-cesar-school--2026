#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define QTD 5
#define TAM 30

int main(void) {
    char nomes[QTD][TAM];
    int i, tam;
    int maior = 0, menor = 0, mesmaLetra = 0;

    for (i = 0; i < QTD; i++) {
        printf("Digite o nome %d: ", i + 1);
        fgets(nomes[i], TAM, stdin);

        tam = strlen(nomes[i]);
        if (tam > 0 && nomes[i][tam - 1] == '\n') {
            nomes[i][tam - 1] = '\0';
        }
    }

    for (i = 1; i < QTD; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maior])) {
            maior = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[menor])) {
            menor = i;
        }
    }

    for (i = 0; i < QTD; i++) {
        if (tolower(nomes[i][0]) == tolower(nomes[0][0])) {
            mesmaLetra++;
        }
    }

    printf("\nNome mais longo: %s\n", nomes[maior]);
    printf("Nome mais curto: %s\n", nomes[menor]);
    printf("Nomes que comecam com '%c': %d\n", nomes[0][0], mesmaLetra);

    return 0;
}