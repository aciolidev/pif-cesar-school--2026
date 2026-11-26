#include <stdio.h>

int ehPrimo(int n);

int main() {
    int N, i;

    printf("Digite um numero inteiro N: ");
    scanf("%d", &N);

    printf("Primos de 1 ate %d: ", N);
    for (i = 1; i <= N; i++) {
        if (ehPrimo(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}

int ehPrimo(int n) {
    int d;

    if (n < 2) {
        return 0;
    }

    for (d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            return 0;
        }
    }

    return 1;
}