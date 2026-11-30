#include <stdio.h>
#include <string.h>
int main(void) {
    char convidados[5][30], busca[30]; int encontrado = 0;
    for (int i = 0; i < 5; i++) {
        printf("Convidado %d: ", i + 1);
        if (!fgets(convidados[i], sizeof convidados[i], stdin)) return 1;
        convidados[i][strcspn(convidados[i], "\n")] = '\0';
    }
    printf("Nome procurado: ");
    if (!fgets(busca, sizeof busca, stdin)) return 1;
    busca[strcspn(busca, "\n")] = '\0';
    for (int i = 0; i < 5; i++) if (strcmp(convidados[i], busca) == 0) { printf("Encontrado na posicao %d.\n", i + 1); encontrado = 1; }
    if (!encontrado) puts("Nome nao encontrado.");
    return 0;
}
