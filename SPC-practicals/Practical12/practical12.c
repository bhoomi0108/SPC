#include <stdio.h>

int main()
{
    int n, temp, digit, sum = 0, count = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for (int j = n; j > 0; j = j / 10)
    {
        count++;
    }

    temp = n;

    for (int j = temp; j > 0; j = j / 10)
    {
        digit = j % 10;
        power = 1;

        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    if (sum == n)
        printf("%d is an Armstrong number", n);
    else
        printf("%d is not an Armstrong number", n);

    return 0;
}