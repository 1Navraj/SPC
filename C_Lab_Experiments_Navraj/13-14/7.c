#include <stdio.h>

int main()
{
    int a = 12, b = 5, c;
    printf("a = %d, b = %d\n", a, b);
    printf("\n--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);
    printf("\n--- Logical Operators ---\n");
    printf("(a > 5) && (b > 10) : %d\n", (a > 5) && (b > 10));
    printf("(a > 5) || (b > 10) : %d\n", (a > 5) || (b > 10));
    printf("!(a > 5)            : %d\n", !(a > 5));
    printf("\n--- Assignment Operators ---\n");
    c = a;   printf("c = a   : %d\n", c);
    c += b;  printf("c += b  : %d\n", c);
    c -= b;  printf("c -= b  : %d\n", c);
    c *= b;  printf("c *= b  : %d\n", c);
    c /= b;  printf("c /= b  : %d\n", c);
    c %= b;  printf("c %%= b  : %d\n", c);
    printf("\n--- Increment / Decrement ---\n");
    c = a;
    printf("Post-increment c++ : %d\n", c++);
    printf("Value of c now     : %d\n", c);
    printf("Pre-increment ++c  : %d\n", ++c);
    printf("Post-decrement c-- : %d\n", c--);
    printf("Pre-decrement --c  : %d\n", --c);
    printf("\n--- Bitwise Operators ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 2 = %d\n", a << 2);
    printf("a >> 2 = %d\n", a >> 2);
    return 0;
}
