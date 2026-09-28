#include <stdio.h>

int main()
{
    int current_num = 1, finish = 100;

    for(; current_num <= finish; current_num++)
    {
        printf("Quadrado do numero %d é = %d\n", current_num, current_num * current_num);
    }

    return 0;
}