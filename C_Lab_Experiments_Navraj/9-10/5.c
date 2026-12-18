#include <stdio.h>

#define COLLEGE "Chitkara University"   // constant using #define
int globalCount = 100;                   // global variable
int main()
{
    const float PI = 3.14159f;           // constant using const keyword
    int rollNo = 101;                    // int variable
    float percentage = 86.5f;            // float variable
    char grade = 'A';                    // char variable
    printf("College     : %s\n", COLLEGE);
    printf("Roll No     : %d\n", rollNo);
    printf("Percentage  : %.1f\n", percentage);
    printf("Grade       : %c\n", grade);
    printf("Value of PI : %.5f\n", PI);
    printf("Global var  : %d\n", globalCount);
    {   // inner block - local scope
        int rollNo = 202;                // hides the outer rollNo
        printf("\nInside block, rollNo = %d\n", rollNo);
    }
    printf("Outside block, rollNo = %d\n", rollNo);
    return 0;
}
