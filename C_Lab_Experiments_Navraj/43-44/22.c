#include <stdio.h>

int experiment_22_part_1()
{
    int n, i;
    float marks[50], total = 0, average, highest, lowest;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }
    highest = lowest = marks[0];
    for (i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = total / n;
    printf("\nTotal marks   = %.2f\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %.2f\n", highest);
    printf("Lowest marks  = %.2f\n", lowest);
    return 0;
}

int experiment_22_part_2()
{
    int a[3][3], b[3][3], sum[3][3], i, j;
    printf("Enter elements of matrix A (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);
    printf("Enter elements of matrix B (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            sum[i][j] = a[i][j] + b[i][j];
    printf("\nSum of the two matrices:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%4d", sum[i][j]);
        printf("\n");
    }
    return 0;
}

int main(void)
{
    experiment_22_part_1();
    printf("\n");
    experiment_22_part_2();
    return 0;
}
