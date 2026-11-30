#include <stdio.h>
int main(void) {
    int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int dia, mes, dias;
    printf("Dia e mes: ");
    if (scanf("%d %d", &dia, &mes) != 2 || mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Data invalida.\n"); return 1;
    }
    dias = dia;
    for (int i = 0; i < mes - 1; i++) dias += dmes[i];
    printf("Dia do ano: %d\nDias passados desde 1 de janeiro: %d\nDias restantes: %d\n", dias, dias - 1, 365 - dias);
    return 0;
}
