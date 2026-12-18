#include <stdio.h>

int experiment_18_part_1()
{
    int a = 0, b = 1, next, i;
    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}

int experiment_18_part_2()
{
    int n, i, sum = 0;
    printf("Enter the value of N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)     // only even numbers
        sum += i;
    printf("Sum of even numbers till %d = %d\n", n, sum);
    return 0;
}

int experiment_18_part_3()
{
    int i, n = 1;
    /* continue and break */
    printf("Numbers from 1 to 10 (skip 3, stop at 8): ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;               // skip printing 3
        if (i == 8)
            break;                  // leave the loop at 8
        printf("%d ", i);
    }
    printf("\nLoop stopped when i = %d\n", i);
    /* goto */
    printf("\nUsing goto:\n");
start:
    if (n <= 5)
    {
        printf("goto iteration %d\n", n);
        n++;
        goto start;                 // jump back to the label
    }
    printf("Out of the goto loop\n");
    return 0;
}

int main(void)
{
    experiment_18_part_1();
    printf("\n");
    experiment_18_part_2();
    printf("\n");
    experiment_18_part_3();
    return 0;
}
