#include <stdio.h>

int main()
{
    int a = 17, b = 5;
    float x = 17.0f, y = 5.0f;
    printf("Size of char          : %d byte(s)\n", (int)sizeof(char));
    printf("Size of short int     : %d byte(s)\n", (int)sizeof(short int));
    printf("Size of int           : %d byte(s)\n", (int)sizeof(int));
    printf("Size of unsigned int  : %d byte(s)\n", (int)sizeof(unsigned int));
    printf("Size of long int      : %d byte(s)\n", (int)sizeof(long int));
    printf("Size of long long     : %d byte(s)\n", (int)sizeof(long long int));
    printf("Size of float         : %d byte(s)\n", (int)sizeof(float));
    printf("Size of double        : %d byte(s)\n", (int)sizeof(double));
    printf("Size of long double   : %d byte(s)\n", (int)sizeof(long double));
    printf("\nArithmetic operations on a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("x / y = %.2f (float division)\n", x / y);
    return 0;
}
