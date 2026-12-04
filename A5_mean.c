/* 5. Accept two numbers and print arithmetic and harmonic mean of the 
two numbers (Hint: AM= (a+b)/2 , HM = ab/(a+b) ) */

#include <stdio.h>

int main()
{
    float a, b, AM, HM;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    AM = (a + b) / 2;

    if (a + b != 0)
    {
        HM = (2 * a * b) / (a + b);
        printf("Harmonic Mean = %.2f\n", HM);
    }
    else
    {
        printf("Harmonic Mean is undefined.\n");
    }

    printf("Arithmetic Mean = %.2f\n", AM);

    return 0;
}
