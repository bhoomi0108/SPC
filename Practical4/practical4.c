#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3, total, average;

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3;

    printf("\n----- Student Details -----\n");
    printf("Name    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Subject 1 marks : %.2f\n", m1);
    printf("Subject 2 marks : %.2f\n", m2);
    printf("Subject 3 marks : %.2f\n", m3);
    printf("Total   : %.2f\n", total);
    printf("Average : %.2f\n", average);

    return 0;
}