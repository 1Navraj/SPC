#include <stdio.h>

#define PI 3.14159                  // symbolic constant
#define MAX 100
#define SQUARE(x) ((x) * (x))       // macro with argument
#define AREA(r) (PI * (r) * (r))
int main()
{
    int r = 5;
    // This is a single-line comment, ignored by the compiler
    /* This is a multi-line comment.
       printf("This line will never be executed"); */
    printf("Value of PI  = %.5f\n", PI);
    printf("Value of MAX = %d\n", MAX);
    printf("Square of %d = %d\n", r, SQUARE(r));
    printf("Area of circle with radius %d = %.2f\n", r, AREA(r));
    // printf("This statement is commented out\n");
    return 0;
}
