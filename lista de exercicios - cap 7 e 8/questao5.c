#include <stdio.h>

#define N 8

int somaVetor(int v[], int n) {
    int i, soma = 0;
    for (i = 0; i < n; i++) {
        soma += v[i];
    }
    return soma;
}

int maiorValor(int v[], int n) {
    int i, maior = v[0];   
    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    int i;
    for (i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;      
        }
    }
    return -1;             
}

int main(void) {
    int vet[N];
    int i, x, pos;

    for (i = 0; i < N; i++) {
        printf("Digite o elemento %d: ", i + 1);
        scanf("%d", &vet[i]);
    }

    printf("Digite o valor a buscar: ");
    scanf("%d", &x);

    printf("\nSoma dos elementos: %d\n", somaVetor(vet, N));
    printf("Maior valor: %d\n", maiorValor(vet, N));

    pos = buscaValor(vet, N, x);
    if (pos != -1) {
        printf("Valor %d encontrado na posicao %d\n", x, pos);
    } else {
        printf("Valor %d nao encontrado (retorno -1)\n", x);
    }

    return 0;
}