
#include <stdio.h>

int main()
{
    float length, breadth, height;
    float wallArea, roofArea;

    printf("Enter length of room: ");
    scanf("%f", &length);

    printf("Enter breadth of room: ");
    scanf("%f", &breadth);

    printf("Enter height of room: ");
    scanf("%f", &height);

    wallArea = 2 * (length + breadth) * height;
    roofArea = length * breadth;

    printf("Area of walls to be painted = %.2f\n", wallArea);
    printf("Area of roof to be whitewashed = %.2f\n", roofArea);

    return 0;
}
