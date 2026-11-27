#include <stdio.h>

#define TARIFA 5.00

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int tempoPermanencia(Veiculo v) {
    int minEntrada = v.entrada.hora * 60 + v.entrada.minuto;
    int minSaida = v.saida.hora * 60 + v.saida.minuto;
    return minSaida - minEntrada;
}

int main(void) {
    Veiculo v;
    int minutos, horasCobradas;
    float valor;

    printf("Placa: ");
    scanf("%9s", v.placa);
    printf("Hora de entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Hora de saida (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = tempoPermanencia(v);

    if (minutos < 0) {
        printf("Horario de saida anterior ao de entrada!\n");
        return 1;
    }

    horasCobradas = (minutos + 59) / 60;
    valor = horasCobradas * TARIFA;

    printf("\nVeiculo: %s\n", v.placa);
    printf("Permanencia: %dh%02dmin\n", minutos / 60, minutos % 60);
    printf("Horas cobradas: %d\n", horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}