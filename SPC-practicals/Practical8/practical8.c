#include <stdio.h>

int main()
{
    int a, b, c, max;
    float x;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    x = (float)a / b;

    printf("Integer to float = %.2f\n", x);
    printf("Character value = %c\n", ch);
    printf("Character ASCII value = %d\n", (int)ch);

    return 0;
}