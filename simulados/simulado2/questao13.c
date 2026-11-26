#include <stdio.h>

int main() {
    int vendas[4][3];
    int i, j, totalLoja, totalProduto, maiorTotal = -1, produtoMais = 0;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            printf("Quantidade vendida do produto %d na loja %d: ", j + 1, i + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    for (i = 0; i < 4; i++) {
        totalLoja = 0;
        for (j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
        }
        printf("Total vendido pela loja %d: %d\n", i + 1, totalLoja);
    }

    for (j = 0; j < 3; j++) {
        totalProduto = 0;
        for (i = 0; i < 4; i++) {
            totalProduto += vendas[i][j];
        }
        if (totalProduto > maiorTotal) {
            maiorTotal = totalProduto;
            produtoMais = j;
        }
    }

    printf("Produto mais vendido na rede: produto %d (%d unidades)\n", produtoMais + 1, maiorTotal);

    return 0;
}