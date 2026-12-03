#include <stdio.h>

int main(void)
{
    int marks;
    char grade;

    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // simple if-else: check that the marks are valid
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks! Enter marks between 0 and 100.\n");
    }
    else
    {
        // else-if ladder: find the grade
        if (marks >= 90)
            grade = 'A';
        else if (marks >= 80)
            grade = 'B';
        else if (marks >= 70)
            grade = 'C';
        else if (marks >= 60)
            grade = 'D';
        else if (marks >= 40)
            grade = 'E';
        else
            grade = 'F';

        printf("Marks = %d\n", marks);
        printf("Grade = %c\n", grade);

        // switch-case: display remarks for the grade
        switch (grade)
        {
            case 'A':
                printf("Remarks: Excellent\n");
                break;
            case 'B':
                printf("Remarks: Very Good\n");
                break;
            case 'C':
                printf("Remarks: Good\n");
                break;
            case 'D':
                printf("Remarks: Satisfactory\n");
                break;
            case 'E':
                printf("Remarks: Pass, needs improvement\n");
                break;
            case 'F':
                printf("Remarks: Fail\n");
                break;
            default:
                printf("Remarks: Invalid grade\n");
        }
    }

    return 0;
}