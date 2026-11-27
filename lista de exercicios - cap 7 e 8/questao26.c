#include <stdio.h>

#define QTD 6

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

const char *nomeStatus(Status s) {
    switch (s) {
        case PENDENTE: return "PENDENTE";
        case PAGO:     return "PAGO";
        case ENTREGUE: return "ENTREGUE";
        default:       return "DESCONHECIDO";
    }
}

int lerStatus(void) {
    int s;
    do {
        printf("  Status (0 = PENDENTE, 1 = PAGO, 2 = ENTREGUE): ");
        scanf("%d", &s);
    } while (s < PENDENTE || s > ENTREGUE);
    return s;
}

int main(void) {
    Pedido pedidos[QTD];
    int quantidade[3] = {0};
    float total[3] = {0};
    int i, cod, achou = -1;

    for (i = 0; i < QTD; i++) {
        printf("\nPedido %d\n", i + 1);
        printf("  Codigo: ");
        scanf("%d", &pedidos[i].codigo);
        printf("  Valor: ");
        scanf("%f", &pedidos[i].valor);
        pedidos[i].status = (Status) lerStatus();
    }

    printf("\nCodigo do pedido para alterar o status: ");
    scanf("%d", &cod);

    for (i = 0; i < QTD; i++) {
        if (pedidos[i].codigo == cod) {
            achou = i;
            break;
        }
    }

    if (achou == -1) {
        printf("Pedido %d nao encontrado.\n", cod);
    } else {
        printf("Status atual: %s\n", nomeStatus(pedidos[achou].status));
        pedidos[achou].status = (Status) lerStatus();
        printf("Status alterado para %s.\n", nomeStatus(pedidos[achou].status));
    }

    for (i = 0; i < QTD; i++) {
        quantidade[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\nResumo por status:\n");
    for (i = PENDENTE; i <= ENTREGUE; i++) {
        printf("  %-9s: %d pedido(s), total R$ %.2f\n",
               nomeStatus((Status) i), quantidade[i], total[i]);
    }

    return 0;
}