#include <stdio.h>
int main(void) {
    int original[3][4], transposta[4][3];
    printf("Digite os 12 valores da matriz:\n");
    for (int i = 0; i < 3; i++) for (int j = 0; j < 4; j++) {
        if (scanf("%d", &original[i][j]) != 1) return 1;
        transposta[j][i] = original[i][j];
    }
    printf("Original:\n");
    for (int i = 0; i < 3; i++) { for (int j = 0; j < 4; j++) printf("%6d", original[i][j]); printf("\n"); }
    printf("Transposta:\n");
    for (int i = 0; i < 4; i++) { for (int j = 0; j < 3; j++) printf("%6d", transposta[i][j]); printf("\n"); }
    return 0;
}
