#include <stdio.h>

void for_0_100()
{
    int current = 0, finish = 100; finish += 1;

    for(; current < finish; current++)
    {
        printf("%d\n", current);
    }
}

void while_0_100(){
    int current = 0, finish = 100;
    finish++;

    while(current < finish)
    {
        printf("%d\n", current);
        current++;
    }
}

void do_while_0_100()
{
    int current = 0, finish = 100;

    do {
        printf("%d\n", current);
        // current++;

    } while (current++ < finish);
}

int main()
{
    while_0_100();
    do_while_0_100();

    return 0;
}