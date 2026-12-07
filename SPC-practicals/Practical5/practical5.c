#include <stdio.h>

#define PI 3.14159              // constant using #define

int globalVar = 100;            // global variable (visible in the whole program)

int main(void)
{
    int age = 18;               // integer variable
    float height = 5.4;         // float variable
    char grade = 'A';           // character variable
    const int MAX_MARKS = 100;  // constant using const keyword

    // naming conventions: studentAge, student_age (valid names)
    int studentAge = 19;
    int student_age = 20;

    printf("Age = %d\n", age);
    printf("Height = %.1f\n", height);
    printf("Grade = %c\n", grade);
    printf("Max marks (const) = %d\n", MAX_MARKS);
    printf("Value of PI (#define) = %.5f\n", PI);
    printf("studentAge = %d, student_age = %d\n", studentAge, student_age);

    // scope demonstration
    printf("Global variable = %d\n", globalVar);

    {
        int localVar = 50;      // local variable (visible only inside this block)
        printf("Local variable inside block = %d\n", localVar);
    }

    // printf("%d", localVar);  // ERROR: localVar is not visible outside its block

    return 0;
}