/* 1. Accept dimensions of a cylinder and print the surface area and volume 
 (Hint: surfaceArea = 2 * pi * radius * (radius + height);
            volume = pi * radius * radius * height;      */
 

#include <stdio.h>

int main ()
{
    float radius, height, surfaceArea, volume;
    float pi = 3.14;

    printf ("Enter radius: ");
    scanf ("%f", &radius);

    printf ("Enter height: ");
    scanf ("%f", &height);

    surfaceArea = 2 * pi * radius * (radius + height);
    volume = pi * radius * radius * height;

    printf ("Total Surface Area = %.2f\n", surfaceArea);
    printf ("Volume = %.2f\n", volume);

    return 0;
}
