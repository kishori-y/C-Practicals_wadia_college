/* 3. Accept three dimensions length (l), breadth(b) and height(h) of 
a cuboid and print surface area and volume (Hint : surface 
area=2(lb+lh+bh ), volume = lbh ) */

#include <stdio.h>

int main()
{
    float length, breadth, height;
    float surfaceArea, volume;

    printf("Enter length: ");
    scanf("%f", &length);

    printf("Enter breadth: ");
    scanf("%f", &breadth);

    printf("Enter height: ");
    scanf("%f", &height);

    surfaceArea = 2 * (length * breadth +
                       breadth * height +
                       height * length);

    volume = length * breadth * height;

    printf("Total Surface Area = %.2f\n", surfaceArea);
    printf("Volume = %.2f\n", volume);

    return 0;
}
