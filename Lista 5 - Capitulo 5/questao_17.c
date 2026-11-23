#include <stdio.h>
#include <limits.h>

long fatorialIterativo(int n);
long fatorialRecursivo(int n);

int main(void)
{
    int n, i;
    long limite = 1, iterativo, recursivo;
    printf("Digite um inteiro nao negativo: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Entrada invalida.\n");
        return 1;
    }
    for (i = 2; i <= n; i++) {
        if (limite > LONG_MAX / i) {
            printf("Resultado excede o limite de long.\n");
            return 1;
        }
        limite *= i;
    }
    iterativo = fatorialIterativo(n);
    recursivo = fatorialRecursivo(n);
    printf("Iterativo: %ld\nRecursivo: %ld\n", iterativo, recursivo);
    printf("Os resultados %s.\n", iterativo == recursivo ? "coincidem" : "nao coincidem");
    return 0;
}

long fatorialIterativo(int n)
{
    long resultado = 1;
    for (int i = 2; i <= n; i++) resultado *= i;
    return resultado;
}

long fatorialRecursivo(int n)
{
    if (n <= 1) return 1;
    return n * fatorialRecursivo(n - 1);
}
