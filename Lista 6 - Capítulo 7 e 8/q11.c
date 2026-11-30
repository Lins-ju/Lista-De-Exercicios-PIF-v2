#include <stdio.h>
int main(void) {
    int ocup[3][2][4], geral = 0;
    for (int b = 0; b < 3; b++) for (int a = 0; a < 2; a++) for (int p = 0; p < 4; p++) {
        printf("Bloco %d, andar %d, apartamento %d: ", b + 1, a + 1, p + 1);
        if (scanf("%d", &ocup[b][a][p]) != 1) return 1;
    }
    for (int b = 0; b < 3; b++) {
        int total = 0;
        for (int a = 0; a < 2; a++) for (int p = 0; p < 4; p++) total += ocup[b][a][p];
        geral += total;
        printf("Bloco %d: %d moradores\n", b + 1, total);
    }
    printf("Total geral: %d\n", geral);
    return 0;
}
