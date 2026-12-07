
#include <stdio.h>

// PART 1: Define structure for complex numbers

struct Complex
{
    float real;
    float imaginary;
};

int main()
{
    // PART 2: Declare structure variables

    struct Complex c1, c2, sum;

    // PART 3: Accept first complex number

    printf("Enter first complex number:\n");

    printf("Enter real part: ");
    scanf("%f", &c1.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c1.imaginary);

    // PART 4: Accept second complex number

    printf("\nEnter second complex number:\n");

    printf("Enter real part: ");
    scanf("%f", &c2.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c2.imaginary);

    // PART 5: Add the two complex numbers

    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    // PART 6: Display the result

    printf("\nSum = %.2f + (%.2f)i",
           sum.real, sum.imaginary);

    return 0;
}
