#include <stdio.h>

// Function to calculate factorial
int factorial(int n) {
    int i, fact = 1;

    for(i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}

// Function to check whether a number is prime
int isPrime(int n) {
    int i;

    if(n <= 1)
        return 0;

    for(i = 2; i <= n / 2; i++) {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

// Function to swap two numbers
void swap(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int n, a, b;

    // Factorial of a number
    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial = %d\n", factorial(n));

    // Prime number checking
    printf("Enter a number to check prime: ");
    scanf("%d", &n);

    if(isPrime(n))
        printf("Prime number\n");
    else
        printf("Not a prime number\n");

    // Swapping two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("After swapping: %d %d\n", a, b);

    return 0;
}