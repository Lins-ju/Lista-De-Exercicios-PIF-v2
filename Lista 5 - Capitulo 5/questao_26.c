#include <stdio.h>
#include <limits.h>

long fibonacci(int n);

int main(void)
{
    int quantidade;
    long anterior = 0, atual = 1;
    printf("Quantidade de termos: ");
    if (scanf("%d", &quantidade) != 1 || quantidade < 0 || quantidade > 40) {
        printf("Informe uma quantidade entre 0 e 40.\n");
        return 1;
    }
    for (int i = 2; i < quantidade; i++) {
        if (anterior > LONG_MAX - atual) {
            printf("Um termo excede o limite de long.\n");
            return 1;
        }
        long proximo = anterior + atual;
        anterior = atual;
        atual = proximo;
    }
    printf("Sequencia:");
    for (int i = 0; i < quantidade; i++) printf(" %ld", fibonacci(i));
    printf("\n");
    return 0;
}

long fibonacci(int n)
{
    if (n <= 1) return n;
    /* As mesmas chamadas sao refeitas muitas vezes, tornando a recursao lenta. */
    return fibonacci(n - 1) + fibonacci(n - 2);
}
