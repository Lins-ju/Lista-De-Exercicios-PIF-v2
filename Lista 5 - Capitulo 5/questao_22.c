#include <stdio.h>
#include "areas.h"

int main(void)
{
    float raio, baseRet, alturaRet, baseTri, alturaTri;
    printf("Raio do circulo: ");
    if (scanf("%f", &raio) != 1) return 1;
    printf("Base e altura do retangulo: ");
    if (scanf("%f %f", &baseRet, &alturaRet) != 2) return 1;
    printf("Base e altura do triangulo: ");
    if (scanf("%f %f", &baseTri, &alturaTri) != 2) return 1;
    printf("Circulo: %.2f\n", A_CIRC(raio));
    printf("Retangulo: %.2f\n", A_RET(baseRet, alturaRet));
    printf("Triangulo: %.2f\n", A_TRI(baseTri, alturaTri));
    return 0;
}
