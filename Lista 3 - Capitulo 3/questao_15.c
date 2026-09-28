#include <stdio.h>

int main()
{
    int num, amount_of_nums_mult_by_3_5 = 0, num_to_mult = 1;
    printf("Coloque um numero inteiro: \n");

    scanf("%d", &num);

    for (; num_to_mult <= num; num_to_mult++)
    {
        int mult_3 = num_to_mult % 3;
        int mult_5 = num_to_mult % 5;

        if (mult_3 == 0 && mult_5 == 0)
        {
            printf("%d\n", num_to_mult);
            amount_of_nums_mult_by_3_5++;
        }

    }
    
    if (amount_of_nums_mult_by_3_5 == 0)
        printf("Nao existem números multiplos de 3 e 5 para o intervalo 1 ate %d\n", num);

    return 0;
}