#include <stdio.h>

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo r;

    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos + r.segundos / 60;
    r.segundos = r.segundos % 60;

    r.horas = a.horas + b.horas + r.minutos / 60;
    r.minutos = r.minutos % 60;

    return r;
}

Tempo lerTempo(int n) {
    Tempo t;
    printf("Tempo %d (horas minutos segundos): ", n);
    scanf("%d %d %d", &t.horas, &t.minutos, &t.segundos);
    return t;
}

int main(void) {
    Tempo t1, t2, soma;

    t1 = lerTempo(1);
    t2 = lerTempo(2);

    soma = somaTempo(t1, t2);

    printf("\nSoma: %02d:%02d:%02d\n", soma.horas, soma.minutos, soma.segundos);

    return 0;
}