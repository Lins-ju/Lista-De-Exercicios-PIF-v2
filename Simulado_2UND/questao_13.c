#include <stdio.h>
int main(void) {
    int vendas[4][3], produto[3] = {0}, maior = 0;
    for (int i = 0; i < 4; i++) for (int j = 0; j < 3; j++) {
        printf("Loja %d, produto %d: ", i + 1, j + 1);
        if (scanf("%d", &vendas[i][j]) != 1) return 1;
        produto[j] += vendas[i][j];
    }
    for (int i = 0; i < 4; i++) { int total = 0; for (int j = 0; j < 3; j++) total += vendas[i][j]; printf("Loja %d: %d\n", i + 1, total); }
    for (int j = 1; j < 3; j++) if (produto[j] > produto[maior]) maior = j;
    printf("Produto(s) com mais vendas (%d unidades):", produto[maior]);
    for (int j = 0; j < 3; j++) if (produto[j] == produto[maior]) printf(" %d", j + 1);
    printf("\n"); return 0;
}
