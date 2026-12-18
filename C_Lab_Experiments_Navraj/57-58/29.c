#include <stdio.h>

struct employee
{
    int id;
    char name[30];          // array within structure
    float salary[3];        // salary of three months (array within structure)
    float total;
};
int main()
{
    struct employee emp[5];     // array of structure
    int i, j;
    for (i = 0; i < 5; i++)
    {
        printf("Enter id, name and 3 monthly salaries of employee %d: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        emp[i].total = 0;
        for (j = 0; j < 3; j++)
        {
            scanf("%f", &emp[i].salary[j]);
            emp[i].total += emp[i].salary[j];
        }
    }
    printf("\n%-5s %-10s %-9s %-9s %-9s %-10s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    for (i = 0; i < 5; i++)
    {
        printf("%-5d %-10s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            printf(" %-9.0f", emp[i].salary[j]);
        printf(" %-10.0f\n", emp[i].total);
    }
    return 0;
}
