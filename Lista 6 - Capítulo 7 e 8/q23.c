#include <stdio.h>
typedef struct { int hora, minuto; } Hora;
typedef struct { char placa[20]; Hora entrada, saida; } Veiculo;
int permanencia(Hora entrada, Hora saida);
int main(void) {
    Veiculo v; int minutos;
    printf("Placa: ");
    if (scanf("%19s", v.placa) != 1) return 1;
    printf("Entrada (hora minuto): ");
    if (scanf("%d %d", &v.entrada.hora, &v.entrada.minuto) != 2) return 1;
    printf("Saida (hora minuto): ");
    if (scanf("%d %d", &v.saida.hora, &v.saida.minuto) != 2) return 1;
    if (v.entrada.hora < 0 || v.entrada.hora > 23 || v.saida.hora < 0 || v.saida.hora > 23 || v.entrada.minuto < 0 || v.entrada.minuto > 59 || v.saida.minuto < 0 || v.saida.minuto > 59) { printf("Horario invalido.\n"); return 1; }
    minutos = permanencia(v.entrada, v.saida);
    printf("Permanencia: %d minutos\nValor: R$ %.2f\n", minutos, ((minutos + 59) / 60) * 5.0);
    return 0;
}
int permanencia(Hora entrada, Hora saida) {
    int minutos = (saida.hora * 60 + saida.minuto) - (entrada.hora * 60 + entrada.minuto);
    if (minutos < 0) minutos += 24 * 60;
    return minutos;
}
