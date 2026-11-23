#include <stdio.h>

int ehPar(int n);

int main(void)
{
    int n;
    printf("Digite um inteiro: ");
    if (scanf("%d", &n) != 1) return 1;
    if (ehPar(n)) printf("%d e par.\n", n);
    else printf("%d e impar.\n", n);
    return 0;
}

int ehPar(int n)
{
    return n % 2 == 0;
}
