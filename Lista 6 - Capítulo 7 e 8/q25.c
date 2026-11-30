#include <stdio.h>
enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez };
int main(void) {
    int numero, dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    printf("Numero do mes: ");
    if (scanf("%d", &numero) != 1) return 1;
    switch (numero) {
        case Jan: puts("Janeiro"); break; case Fev: puts("Fevereiro"); break;
        case Mar: puts("Marco"); break; case Abr: puts("Abril"); break;
        case Mai: puts("Maio"); break; case Jun: puts("Junho"); break;
        case Jul: puts("Julho"); break; case Ago: puts("Agosto"); break;
        case Set: puts("Setembro"); break; case Out: puts("Outubro"); break;
        case Nov: puts("Novembro"); break; case Dez: puts("Dezembro"); break;
        default: puts("Mes invalido."); return 1;
    }
    for (int mes = Jan; mes <= Dez; mes++) printf("Mes %d: %d dias\n", mes, dmes[mes - 1]);
    return 0;
}
