
#include <stdio.h>

int main()
{
    float R, r, area, perimeter;
    float pi = 3.14;

    printf("Enter outer radius: ");
    scanf("%f", &R);

    printf("Enter inner radius: ");
    scanf("%f", &r);

    area = pi * (R * R - r * r);
    perimeter = 2 * pi * (R + r);

    printf("Area of Ring = %.2f\n", area);
    printf("Perimeter of Ring = %.2f\n", perimeter);

    return 0;
}
