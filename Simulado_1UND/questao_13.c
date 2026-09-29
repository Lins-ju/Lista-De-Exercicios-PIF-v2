#include <stdio.h>

int main() {
    int n, i;
    long long int fatorial = 1;

    printf("Digite um numero inteiro positivo para calcular o fatorial: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Erro: Fatorial não existe para números negativos.\n");
    } else {
        for (i = 1; i <= n; i++) {
            fatorial *= i;
        }
        printf("%d! = %lld\n", n, fatorial);
    }

    return 0;
}