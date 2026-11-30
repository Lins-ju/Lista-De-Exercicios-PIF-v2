#include <stdio.h>
#define TAMANHO 15
int main(void) {
    int vet[TAMANHO], n = 0, num;
    while (n < TAMANHO) {
        printf("Numero: ");
        if (scanf("%d", &num) != 1) return 1;
        if (num == 0) break;
        vet[n++] = num;
    }
    if (n == TAMANHO) printf("BUFFER LOTADO\n");
    printf("Ordem inversa:");
    for (int i = n - 1; i >= 0; i--) printf(" %d", vet[i]);
    printf("\n");
    return 0;
}
