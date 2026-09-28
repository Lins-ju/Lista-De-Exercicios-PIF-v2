#include <stdio.h>

int main()
{
    int a, b;
    int current_num;

    printf("Digite numero A: \n");
    scanf("%d", &a);

    printf("Digite numero B: \n");
    scanf("%d", &b);

    current_num = a;
    
    while(current_num <= b)
    {
        printf("%d\n", current_num);
        current_num++;
    }

    current_num = b - 1;

    while (current_num >= a)
    {
        printf("%d\n", current_num);
        current_num--;
    }

    return 0;
}