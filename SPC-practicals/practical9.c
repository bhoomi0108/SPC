#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, s, v;
    float b, c, p, T, H;

    // (i) V = u + at
    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    v = u + a * t;
    printf("V = u + at = %.2f\n", v);

    // (ii) S = ut + 1/2 at^2
    s = u * t + 0.5 * a * t * t;
    printf("S = ut + 1/2at^2 = %.2f\n", s);

    // (iii) T = 2*a + sqrt(b) + 9c
    printf("\nEnter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = 2a + sqrt(b) + 9c = %.2f\n", T);

    // (iv) H = sqrt(b^2 + p^2)
    printf("\nEnter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("H = sqrt(b^2 + p^2) = %.2f\n", H);

    return 0;
}