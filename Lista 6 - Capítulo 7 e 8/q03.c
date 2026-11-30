#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void) {
    int dados[30], frequencia[6] = {0};
    srand((unsigned)time(NULL));
    for (int i = 0; i < 30; i++) {
        dados[i] = rand() % 6 + 1;
        frequencia[dados[i] - 1]++;
    }
    for (int i = 0; i < 6; i++) printf("Face %d: %d vezes\n", i + 1, frequencia[i]);
    return 0;
}
