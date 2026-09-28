#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, i, j, divisores, soma = 0;
    
    printf("Digite o valor de A: ");
    scanf("%d", &a);
    printf("Digite o valor de B (B > A): ");
    scanf("%d", &b);

    if (a < b) {
        printf("Numeros primos no intervalo [%d, %d]:\n", a, b);
        for (i = a; i <= b; i++) {
            divisores = 0;
            for (j = 1; j <= i; j++) {
                if (i % j == 0) divisores++;
            }
            
            if (divisores == 2) {
                printf("%d ", i);
                soma += i;
            }
        }
        printf("\nSoma total dos primos encontrados: %d\n", soma);
    } else {
        printf("O valor de A deve ser menor que B.\n");
    }
    
    system("PAUSE");
    return 0;
}