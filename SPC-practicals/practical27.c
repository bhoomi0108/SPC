
#include <stdio.h>

// PART 1: Define structure for distance

struct Distance
{
    int feet;
    int inches;
};

int main()
{
    // PART 2: Declare structure variables

    struct Distance d1, d2, sum;

    // PART 3: Accept first distance

    printf("Enter first distance:\n");

    printf("Enter feet: ");
    scanf("%d", &d1.feet);

    printf("Enter inches: ");
    scanf("%d", &d1.inches);

    // PART 4: Accept second distance

    printf("\nEnter second distance:\n");

    printf("Enter feet: ");
    scanf("%d", &d2.feet);

    printf("Enter inches: ");
    scanf("%d", &d2.inches);

    // PART 5: Add the two distances

    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    // Convert every 12 inches into 1 foot

    if(sum.inches >= 12)
    {
        sum.feet = sum.feet + sum.inches / 12;
        sum.inches = sum.inches % 12;
    }

    // PART 6: Display the result

    printf("\nTotal Distance = %d feet and %d inches",
           sum.feet, sum.inches);

    return 0;
}
