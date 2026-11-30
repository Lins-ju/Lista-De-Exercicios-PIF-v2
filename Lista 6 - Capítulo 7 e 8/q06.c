#include <stdio.h>
void exibe(int m[3][3]);
int main(void) {
    int a[3][3], b[3][3], soma[3][3];
    printf("Digite os 9 valores da primeira matriz:\n");
    for (int i = 0; i < 3; i++) for (int j = 0; j < 3; j++) if (scanf("%d", &a[i][j]) != 1) return 1;
    printf("Digite os 9 valores da segunda matriz:\n");
    for (int i = 0; i < 3; i++) for (int j = 0; j < 3; j++) {
        if (scanf("%d", &b[i][j]) != 1) return 1;
        soma[i][j] = a[i][j] + b[i][j];
    }
    printf("Matriz A:\n"); exibe(a);
    printf("Matriz B:\n"); exibe(b);
    printf("Soma:\n"); exibe(soma);
    return 0;
}
void exibe(int m[3][3]) { for (int i = 0; i < 3; i++) { for (int j = 0; j < 3; j++) printf("%8d", m[i][j]); printf("\n"); } }
