#include <stdio.h>
typedef struct { int hora, minuto; } Horario;
int duracao(Horario ini, Horario fim);
int main(void) {
    Horario ini, fim; int minutos;
    printf("Inicio (hora minuto): ");
    if (scanf("%d %d", &ini.hora, &ini.minuto) != 2) return 1;
    printf("Fim (hora minuto): ");
    if (scanf("%d %d", &fim.hora, &fim.minuto) != 2) return 1;
    if (ini.hora < 0 || ini.hora > 23 || fim.hora < 0 || fim.hora > 23 || ini.minuto < 0 || ini.minuto > 59 || fim.minuto < 0 || fim.minuto > 59 || duracao(ini, fim) < 0) { puts("Horarios invalidos para o mesmo dia."); return 1; }
    minutos = duracao(ini, fim);
    printf("Duracao: %d minutos (%dh%02dmin)\n", minutos, minutos / 60, minutos % 60);
    return 0;
}
int duracao(Horario ini, Horario fim) { return fim.hora * 60 + fim.minuto - (ini.hora * 60 + ini.minuto); }
