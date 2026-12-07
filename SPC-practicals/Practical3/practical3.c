
#include <stdio.h>

#define PI 3.14159          // symbolic constant

int main(void)
{
    float radius = 5.0;
    float area, circumference;

    area = PI * radius * radius;
    circumference = 2 * PI * radius;

    printf("Radius = %.2f\n", radius);
    printf("Area of circle = %.2f\n", area);
    printf("Circumference of circle = %.2f\n", circumference);

    // printf("This line is a comment, so it will NOT run\n");

    /* printf("This is also commented out\n"); */

    return 0;
}