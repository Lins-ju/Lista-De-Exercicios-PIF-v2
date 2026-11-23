#include <stdio.h>

#define DOBRO(x) x*2

int dobro(int x);

int main(void)
{
    /* DOBRO(2+3) vira 2+3*2; a funcao recebe o resultado de 2+3. */
    printf("Macro original: %d\n", DOBRO(2+3));
    printf("Funcao: %d\n", dobro(2+3));

    /* A macro corrigida protege o argumento e a expressao inteira. */
    #undef DOBRO
    #define DOBRO(x) ((x) * 2)
    printf("Macro corrigida: %d\n", DOBRO(2+3));
    return 0;
}

int dobro(int x)
{
    return x * 2;
}
