#include <stdio.h>

int count = 10;                     // global variable (defined here)
void autoDemo(void)
{
    auto int a = 0;                 // re-created on every call
    a++;
    printf("auto   a = %d\n", a);
}
void staticDemo(void)
{
    static int s = 0;               // initialised only once
    s++;
    printf("static s = %d\n", s);
}
void externDemo(void)
{
    extern int count;               // refers to the global variable
    count = count + 5;
    printf("extern count = %d\n", count);
}
int main()
{
    register int i;                 // stored in a CPU register
    int sum = 0, k;
    printf("--- auto variable ---\n");
    for (k = 1; k <= 3; k++)
        autoDemo();
    printf("\n--- static variable ---\n");
    for (k = 1; k <= 3; k++)
        staticDemo();
    printf("\n--- register variable ---\n");
    for (i = 1; i <= 10; i++)
        sum += i;
    printf("Sum of 1 to 10 = %d\n", sum);
    printf("\n--- extern variable ---\n");
    externDemo();
    externDemo();
    return 0;
}
