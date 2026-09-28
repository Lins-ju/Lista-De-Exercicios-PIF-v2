#include <stdio.h>
#include <stdlib.h>

int main() {
    int valor;
    int c100 = 0, c50 = 0, c20 = 0, c10 = 0, c5 = 0, c2 = 0;

    printf("Informe o valor do saque: R$ ");
    scanf("%d", &valor);
    int saldo = valor;

    while (saldo >= 100) { c100++; saldo -= 100; }
    while (saldo >= 50)  { c50++;  saldo -= 50; }
    while (saldo >= 20)  { c20++;  saldo -= 20; }
    while (saldo >= 10)  { c10++;  saldo -= 10; }
    while (saldo >= 5)   { c5++;   saldo -= 5; }
    while (saldo >= 2)   { c2++;   saldo -= 2; }

    if (saldo > 0) {
        printf("Nao e possivel compor o valor exato com as cedulas disponiveis.\n");
    } else {
        printf("\nComposicao do saque de R$ %d:\n", valor);
        if (c100 > 0) printf("%d cedula(s) de R$ 100\n", c100);
        if (c50 > 0)  printf("%d cedula(s) de R$ 50\n", c50);
        if (c20 > 0)  printf("%d cedula(s) de R$ 20\n", c20);
        if (c10 > 0)  printf("%d cedula(s) de R$ 10\n", c10);
        if (c5 > 0)   printf("%d cedula(s) de R$ 5\n", c5);
        if (c2 > 0)   printf("%d cedula(s) de R$ 2\n", c2);
    }
    
    system("PAUSE");
    return 0;
}