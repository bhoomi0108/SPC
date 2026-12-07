
#include <stdio.h>

int main()
{
    // PART 1: Declare variables and matrices

    int a[10][10], b[10][10], product[10][10];
    int r1, c1, r2, c2;
    int i, j, k;

    // PART 2: Accept matrix dimensions

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    // Check whether multiplication is possible

    if(r1 < 1 || c1 < 1 || r2 < 1 || c2 < 1 ||
       r1 > 10 || c1 > 10 || r2 > 10 || c2 > 10 ||
       c1 != r2)
    {
        printf("Matrix multiplication is not possible.");
        return 0;
    }

    // PART 3: Accept elements of first matrix

    printf("Enter elements of first matrix:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // PART 4: Accept elements of second matrix

    printf("Enter elements of second matrix:\n");

    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // PART 5: Initialize product matrix

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            product[i][j] = 0;
        }
    }

    // PART 6: Multiply the two matrices

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            for(k = 0; k < c1; k++)
            {
                product[i][j] = product[i][j] +
                                a[i][k] * b[k][j];
            }
        }
    }

    // PART 7: Display the resultant matrix

    printf("\nProduct of two matrices:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            printf("%d\t", product[i][j]);
        }
        printf("\n");
    }

    return 0;
}
