#include <stdio.h>

// structure with an array inside it
struct Employee
{
    int id;
    char name[30];          // array within structure (stores the name)
    float salary[3];        // array within structure (salary of 3 months)
    float total;
};

int main(void)
{
    struct Employee emp[5];     // array of structure (5 employees)
    int i, j;

    // input details of 5 employees
    for (i = 0; i < 5; i++)
    {
        printf("Enter details of employee %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &emp[i].id);

        printf("Name: ");
        scanf("%s", emp[i].name);

        emp[i].total = 0;
        for (j = 0; j < 3; j++)
        {
            printf("Salary of month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
            emp[i].total = emp[i].total + emp[i].salary[j];
        }

        printf("\n");
    }

    // display details of all employees
    printf("----- Employee Information -----\n");
    printf("ID\tName\t\tMonth1\t\tMonth2\t\tMonth3\t\tTotal\n");

    for (i = 0; i < 5; i++)
    {
        printf("%d\t%-10s\t", emp[i].id, emp[i].name);

        for (j = 0; j < 3; j++)
        {
            printf("%.2f\t", emp[i].salary[j]);
        }

        printf("%.2f\n", emp[i].total);
    }

    return 0;
}