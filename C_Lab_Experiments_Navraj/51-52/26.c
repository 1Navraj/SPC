#include <stdio.h>

struct student
{
    int roll;
    char name[30];
    float marks;
};
int main()
{
    struct student s[10];
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter roll no, name and marks of student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }
    printf("\n%-8s %-15s %-8s\n", "Roll No", "Name", "Marks");
    printf("---------------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-8d %-15s %-8.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
