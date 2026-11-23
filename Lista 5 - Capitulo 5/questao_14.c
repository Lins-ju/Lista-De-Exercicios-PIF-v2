#include <stdio.h>

int somaDigitos(int n);

int main(void)
{
    int n;
    printf("Digite um inteiro positivo: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("O numero deve ser positivo.\n");
        return 1;
    }
    printf("Soma dos digitos: %d\n", somaDigitos(n));
    return 0;
}

int somaDigitos(int n)
{
    if (n == 0) return 0; /* Caso base. */
    return n % 10 + somaDigitos(n / 10); /* Passo recursivo. */
}
