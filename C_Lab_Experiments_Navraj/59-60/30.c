#include <stdio.h>
#include <string.h>

void reverseString(char str[])
{
    int i, j;
    char temp;
    for (i = 0, j = (int)strlen(str) - 1; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}
int main()
{
    char s1[100], s2[100];
    int choice, result;
    do
    {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length of \"%s\" = %d\n", s1, (int)strlen(s1));
                break;
            case 2:
                printf("Enter first and second string: ");
                scanf("%s %s", s1, s2);
                strcat(s1, s2);
                printf("After concatenation: %s\n", s1);
                break;
            case 3:
                printf("Enter a string to copy: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied string: %s\n", s2);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                result = strcmp(s1, s2);
                if (result == 0)
                    printf("Both strings are equal\n");
                else if (result < 0)
                    printf("\"%s\" is smaller than \"%s\"\n", s1, s2);
                else
                    printf("\"%s\" is greater than \"%s\"\n", s1, s2);
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", s1);
                reverseString(s1);
                printf("Reversed string: %s\n", s1);
                break;
            case 6:
                printf("Exiting the program...\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 6);
    return 0;
}
