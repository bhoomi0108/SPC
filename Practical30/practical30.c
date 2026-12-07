#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[100], str2[50], temp[150];
    int choice, i, len, result;
    char t;

    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    do
    {
        printf("\n----- MENU -----\n");
        printf("1. Length of first string (strlen)\n");
        printf("2. Concatenate the strings (strcat)\n");
        printf("3. Copy first string to second (strcpy)\n");
        printf("4. Compare the strings (strcmp)\n");
        printf("5. Reverse the first string (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length of \"%s\" = %d\n", str1, (int)strlen(str1));
                break;

            case 2:
                strcpy(temp, str1);
                strcat(temp, str2);
                printf("After concatenation: %s\n", temp);
                break;

            case 3:
                strcpy(str2, str1);
                printf("After copying, second string = %s\n", str2);
                break;

            case 4:
                result = strcmp(str1, str2);
                if (result == 0)
                    printf("Both strings are equal.\n");
                else if (result > 0)
                    printf("First string is greater than second string.\n");
                else
                    printf("First string is smaller than second string.\n");
                break;

            case 5:
                strcpy(temp, str1);
                len = strlen(temp);
                for (i = 0; i < len / 2; i++)
                {
                    t = temp[i];
                    temp[i] = temp[len - 1 - i];
                    temp[len - 1 - i] = t;
                }
                printf("Reverse of first string = %s\n", temp);
                break;

            case 6:
                printf("Exiting the program.\n");
                break;

            default:
                printf("Invalid choice! Please enter 1 to 6.\n");
        }
    } while (choice != 6);

    return 0;
}