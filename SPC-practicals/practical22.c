
#include <stdio.h>

int main()
{
    // PART 1: Student Marks using 1D Array

    int marks[5], i, total = 0;
    int highest, lowest;
    float average;

    printf("Enter marks of 5 subjects:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    for(i = 1; i < 5; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = total / 5.0;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d", lowest);


    // PART 2: Addition of Two Matrices using 2D Array

    int a[10][10], b[10][10], sum[10][10];
    int r, c, j;

    printf("\n\nEnter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    if(r > 10 || c > 10 || r < 1 || c < 1)
    {
        printf("Invalid matrix size");
        return 0;
    }

    printf("\nEnter elements of first matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter elements of second matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Adding the two matrices

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    // Displaying the resultant matrix

    printf("\nSum of two matrices:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
