#include <stdio.h>

int main(void)
{
    int rows = 6;
    int i, j, space;

    // Pattern (a): left-aligned triangle
    printf("Pattern (a):\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern (b): right-aligned triangle
    printf("\nPattern (b):\n");
    for (i = 1; i <= rows; i++)
    {
        // print spaces first
        for (space = 1; space <= (rows - i) * 2; space++)
        {
            printf(" ");
        }

        // then print stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}