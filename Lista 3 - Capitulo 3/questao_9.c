#include <stdio.h>
#include <stdbool.h>

int main()
{
    int valores_digitados = 0;
    float soma_total = 0, media_aritimetica = 0;

    do {

        float valor_atual;
        scanf("%f", &valor_atual);

        if (valor_atual < 0)
        {
            break;
        }

        soma_total += valor_atual;
        valores_digitados++;

    } while(true);

    media_aritimetica = soma_total / valores_digitados;

    printf("soma total = %.2f, valores digitados = %d, media aritimetica = %.2f", soma_total, valores_digitados, media_aritimetica);
    return 0;
}