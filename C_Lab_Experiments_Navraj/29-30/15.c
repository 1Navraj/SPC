#include <stdio.h>

int experiment_15_part_1()
{
    char ch;
    printf("Enter an alphabet: ");
    scanf("%c", &ch);
    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a Vowel\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a Consonant\n", ch);
            else
                printf("%c is not an alphabet\n", ch);
    }
    return 0;
}

int experiment_15_part_2()
{
    int num, sign;
    printf("Enter a number: ");
    scanf("%d", &num);
    /* convert the number to 1, -1 or 0 so that switch can be used */
    sign = (num > 0) ? 1 : ((num < 0) ? -1 : 0);
    switch (sign)
    {
        case 1:
            printf("%d is Positive\n", num);
            break;
        case -1:
            printf("%d is Negative\n", num);
            break;
        case 0:
            printf("The number is Zero\n");
            break;
    }
    return 0;
}

int main(void)
{
    experiment_15_part_1();
    printf("\n");
    experiment_15_part_2();
    return 0;
}
