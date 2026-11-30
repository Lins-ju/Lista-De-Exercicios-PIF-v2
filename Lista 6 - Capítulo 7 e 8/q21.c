#include <stdio.h>
typedef struct { int horas, minutos, segundos; } Tempo;
Tempo somaTempo(Tempo a, Tempo b);
int main(void) {
    Tempo a, b, soma;
    printf("Primeiro tempo (horas minutos segundos): ");
    if (scanf("%d %d %d", &a.horas, &a.minutos, &a.segundos) != 3) return 1;
    printf("Segundo tempo (horas minutos segundos): ");
    if (scanf("%d %d %d", &b.horas, &b.minutos, &b.segundos) != 3) return 1;
    if (a.horas < 0 || a.minutos < 0 || a.segundos < 0 || b.horas < 0 || b.minutos < 0 || b.segundos < 0) return 1;
    soma = somaTempo(a, b);
    printf("%02d:%02d:%02d\n", soma.horas, soma.minutos, soma.segundos);
    return 0;
}
Tempo somaTempo(Tempo a, Tempo b) {
    Tempo r;
    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos + r.segundos / 60;
    r.segundos %= 60;
    r.horas = a.horas + b.horas + r.minutos / 60;
    r.minutos %= 60;
    return r;
}
