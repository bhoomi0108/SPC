#include <stdio.h>

int main()
{
    char ch;
    int n;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("Vowel\n");
            break;

        default:
            printf("Consonant\n");
    }

    printf("Enter a number: ");
    scanf("%d", &n);

    switch (n > 0)
    {
        case 1:
            printf("Positive number\n");
            break;

        case 0:
            if (n == 0)
                printf("Zero\n");
            else
                printf("Negative number\n");
            break;
    }

    return 0;
}