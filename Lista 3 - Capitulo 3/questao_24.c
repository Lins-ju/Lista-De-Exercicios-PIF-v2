#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j;
    
    printf("Digite uma dimensao impar N (entre 3 e 19): ");
    scanf("%d", &n);

    if (n >= 3 && n <= 19 && n % 2 != 0) {
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                if (j == i || j == (n - 1 - i)) {
                    printf("*");
                } else {
                    printf(" ");
                }
            }
            printf("\n");
        }
    } else {
        printf("Dimensao invalida!\n");
    }
    
    system("PAUSE");
    return 0;
}