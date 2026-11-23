#include <stdio.h>

void contagem(int n);
void contagemCrescente(int n);

int main(void)
{
    int n;
    printf("Digite um inteiro positivo: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("O numero deve ser positivo.\n");
        return 1;
    }
    printf("Contagem regressiva:\n");
    contagem(n);
    printf("Contagem crescente:\n");
    contagemCrescente(n);
    return 0;
}

void contagem(int n)
{
    if (n == 0) {
        printf("Fogo!\n");
        return;
    }
    printf("%d\n", n);
    contagem(n - 1);
}

void contagemCrescente(int n)
{
    if (n == 0) return;
    /* Imprimir apos a chamada inverte a ordem no retorno da recursao. */
    contagemCrescente(n - 1);
    printf("%d\n", n);
}
