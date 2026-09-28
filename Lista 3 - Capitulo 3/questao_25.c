#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, divisores = 0;
    
    printf("Digite um numero inteiro positivo N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (n % i == 0) {
            divisores++;
        }
    }

    if (divisores == 2) {
        printf("O numero %d eh PRIMO (encontrados %d divisores).\n", n, divisores);
    } else {
        printf("O numero %d NAO EH PRIMO (encontrados %d divisores).\n", n, divisores);
    }
    
    system("PAUSE");
    return 0;
}