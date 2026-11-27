#include <stdio.h>

enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez };

void imprimeNome(enum Mes m) {
    switch (m) {
        case Jan: printf("Janeiro"); break;
        case Fev: printf("Fevereiro"); break;
        case Mar: printf("Marco"); break;
        case Abr: printf("Abril"); break;
        case Mai: printf("Maio"); break;
        case Jun: printf("Junho"); break;
        case Jul: printf("Julho"); break;
        case Ago: printf("Agosto"); break;
        case Set: printf("Setembro"); break;
        case Out: printf("Outubro"); break;
        case Nov: printf("Novembro"); break;
        case Dez: printf("Dezembro"); break;
        default:  printf("Mes invalido"); break;
    }
}

int main(void) {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int num;
    enum Mes m;

    printf("Digite o numero do mes (1 a 12): ");
    scanf("%d", &num);

    printf("Mes %d: ", num);
    imprimeNome((enum Mes) num);
    printf("\n\n");

    for (m = Jan; m <= Dez; m++) {
        imprimeNome(m);
        printf(": %d dias\n", dmes[m - 1]);
    }

    return 0;
}