#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, V, S;
    float b, c, T;
    float p, H;
    /* (i) and (ii) equations of motion */
    printf("Enter initial velocity (u), acceleration (a) and time (t): ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("V = u + at         = %.2f\n", V);
    printf("S = ut + 1/2at^2   = %.2f\n", S);
    /* (iii) T = 2*a + sqrt(b) + 9c */
    printf("\nEnter values of a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = 2*a + sqrt(b) + 9c = %.2f\n", T);
    /* (iv) H = sqrt(b^2 + p^2) */
    printf("\nEnter values of b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(pow(b, 2) + pow(p, 2));
    printf("H = sqrt(b^2 + p^2)    = %.2f\n", H);
    return 0;
}
