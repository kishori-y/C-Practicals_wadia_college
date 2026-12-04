/* 4. Accept inner and outer radius of a ring and print the perimeter 
and area of the ring (Hint: area = pi*(R*R-r*r); perimeter = 2*pi*(R+r); ) */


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
