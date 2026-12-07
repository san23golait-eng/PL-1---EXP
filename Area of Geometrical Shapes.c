
#include <stdio.h>

int main()
{
    float r, l, b, h;

    printf("Enter radius: ");
    scanf("%f", &r);

    printf("Area of Circle = %.2f\n", 3.14 * r * r);

    printf("Enter length and breadth: ");
    scanf("%f %f", &l, &b);

    printf("Area of Rectangle = %.2f\n", l * b);

    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);

    printf("Area of Triangle = %.2f", 0.5 * b * h);

    return 0;
}
