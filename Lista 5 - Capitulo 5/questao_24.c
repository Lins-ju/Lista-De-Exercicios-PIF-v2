#include <stdio.h>

int somaAteN(int n);

int main(void)
{
    int n;
    printf("Digite n: ");
    if (scanf("%d", &n) != 1) return 1;
    printf("Soma: %d\n", somaAteN(n));
    return 0;
}

int somaAteN(int n)
{
    int soma = 0;
    for (int i = 1; i <= n; i++) {
        soma += i;
        /* Com DEBUG definido, cada soma parcial aparece; sem ele, nao. */
        #ifdef DEBUG
        printf("Soma parcial em %d: %d\n", i, soma);
        #endif
    }
    return soma;
}
