#include <stdio.h>

// Global variable for extern demonstration
int x = 100;

int main() {

    // PART 1: Auto storage class
    auto int a = 10;
    printf("Auto variable = %d\n", a);

    // PART 2: Static storage class
    static int b = 20;
    b++;
    printf("Static variable = %d\n", b);

    // PART 3: Register storage class
    register int c = 30;
    printf("Register variable = %d\n", c);

    // PART 4: Extern storage class
    extern int x;
    printf("Extern variable = %d\n", x);

    return 0;
}