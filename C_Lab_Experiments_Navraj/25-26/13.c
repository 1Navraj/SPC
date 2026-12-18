#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    do
    {
        digit = temp % 10;          // extract last digit
        rev = rev * 10 + digit;     // build reverse number
        count++;                    // count the digit
        temp = temp / 10;           // remove last digit
    } while (temp > 0);
    printf("Number of digits in %d = %d\n", num, count);
    printf("Reverse of %d = %d\n", num, rev);
    return 0;
}
