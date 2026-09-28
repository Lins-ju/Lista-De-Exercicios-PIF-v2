#include <stdio.h>
#include <stdbool.h>

int main()
{
    float nota;
    bool nota_is_valid = false;

    do {
        printf("digite uma nota entre 0.0 e 10.0\n");
        scanf("%f", &nota);

        if (nota < 0.0 || nota > 10.0)
        {
            printf("nota inválida! insira outra nota entre 0.0 e 10.0...\n");
            continue;
        }

        nota_is_valid = true;
        printf("Nota registrada com sucesso!");

    } while (!nota_is_valid);

    return 0;
}