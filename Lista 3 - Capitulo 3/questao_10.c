#include <stdio.h>

int main()
{
    int amount_of_total_columns = 10, amount_per_line = 10, current_line_num = 0, current_int = 3;
    
    for (int current_column = 0; current_column < amount_of_total_columns; current_column++)
    {
        while(current_line_num < amount_per_line)
        {
            printf("%d\t", current_int);
            current_int += 3;
            current_line_num++;
        }

        current_line_num = 0;
        printf("\n");
    }

    return 0;
}