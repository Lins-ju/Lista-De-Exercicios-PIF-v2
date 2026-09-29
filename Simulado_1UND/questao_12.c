#include <stdio.h>

int main() {
    float nota;

    do {
        printf("Digite uma nota (entre 0.0 e 10.0): ");
        scanf("%f", &nota);

        if (nota < 0.0 || nota > 10.0) {
            printf("Erro: Nota %.1f e invalida! Tente novamente.\n", nota);
        }
    } while (nota < 0.0 || nota > 10.0);

    printf("Nota cadastrada com sucesso: %.1f\n", nota);

    return 0;
}