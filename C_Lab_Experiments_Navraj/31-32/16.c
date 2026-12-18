#include <stdio.h>

int experiment_16_part_1()
{
    int i, j, rows = 6;
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}

int experiment_16_part_2()
{
    int i, j, rows = 6;
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= rows - i; j++)
            printf("  ");          // leading spaces
        for (j = 1; j <= i; j++)
            printf("* ");          // stars
        printf("\n");
    }
    return 0;
}

int main(void)
{
    experiment_16_part_1();
    printf("\n");
    experiment_16_part_2();
    return 0;
}
