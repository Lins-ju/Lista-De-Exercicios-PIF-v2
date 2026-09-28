#include <stdio.h>

int main()
{
    long long int acumulator = 1;
    int fatorial_num;
    printf("Coloque um número\n");
    scanf("%d", &fatorial_num);

    for(int i = 1; i <= fatorial_num; i++)
    {
        acumulator *= i;
    }

    printf("Fatorial = %lld\n", acumulator);
}