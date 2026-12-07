#include <stdio.h>

int main() {
    int i, a = 0, b = 1, c, n, sum = 0;

    printf("First 10 Fibonacci numbers:\n");

    for(i = 1; i <= 10; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    printf("\n\nEnter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        if(i % 2 == 0) {
            sum = sum + i;
        }
    }

    printf("Sum of even numbers = %d\n", sum);

    printf("\nUsing break:\n");
    for(i = 1; i <= 10; i++) {
        if(i == 6)
            break;
        printf("%d ", i);
    }

    printf("\n\nUsing continue:\n");
    for(i = 1; i <= 10; i++) {
        if(i == 5)
            continue;
        printf("%d ", i);
    }

    printf("\n\nUsing goto:\n");
    i = 1;

start:
    if(i <= 5) {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}