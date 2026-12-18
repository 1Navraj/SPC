#include <stdio.h>

long factorial(int n);              // function prototypes
int isPrime(int n);
void swap(int *x, int *y);
int main()
{
    int n, p, a, b;
    printf("Enter a number to find factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %ld\n", n, factorial(n));
    printf("\nEnter a number to check prime: ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is a prime number\n", p);
    else
        printf("%d is not a prime number\n", p);
    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping : a = %d, b = %d\n", a, b);
    return 0;
}
long factorial(int n)
{
    long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f = f * i;
    return f;
}
int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
