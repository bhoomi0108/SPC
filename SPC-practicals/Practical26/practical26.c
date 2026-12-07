#include <stdio.h>

// structure to store student details
struct Student
{
    int rollNo;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student s[3];    // array of structures for 3 students
    int i;

    // input details of each student
    for (i = 0; i < 3; i++)
    {
        printf("Enter details of student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &s[i].rollNo);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);

        printf("\n");
    }

    // display details of all students
    printf("----- Student Information -----\n");
    for (i = 0; i < 3; i++)
    {
        printf("Student %d\n", i + 1);
        printf("Roll number : %d\n", s[i].rollNo);
        printf("Name        : %s\n", s[i].name);
        printf("Marks       : %.2f\n", s[i].marks);
        printf("\n");
    }

    return 0;
}