#include <stdio.h>
#include <limits.h>

long potencia(int base, int expoente);

int main(void)
{
    int base, expoente;
    long teste = 1;
    printf("Digite a base e o expoente: ");
    if (scanf("%d %d", &base, &expoente) != 2) return 1;
    if (expoente < 0) {
        printf("O expoente nao pode ser negativo.\n");
        return 1;
    }
    if (expoente > 1000) {
        printf("Expoente muito grande para esta versao recursiva.\n");
        return 1;
    }
    for (int i = 0; i < expoente; i++) {
        if ((base > 0 && (teste > LONG_MAX / base || teste < LONG_MIN / base)) ||
            (base < -1 && (teste > LONG_MIN / base || teste < LONG_MAX / base)) ||
            (base == -1 && teste == LONG_MIN)) {
            printf("Resultado excede o limite de long.\n");
            return 1;
        }
        teste *= base;
    }
    printf("Resultado: %ld\n", potencia(base, expoente));
    return 0;
}

long potencia(int base, int expoente)
{
    if (expoente == 0) return 1; /* Caso base. */
    return base * potencia(base, expoente - 1); /* Passo recursivo. */
}
