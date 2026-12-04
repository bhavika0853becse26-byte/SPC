#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter values of u, a, t, b, c and p: ");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);

    // First expression: V = u + at
    V = u + a * t;

    // Second expression: S = ut + 1/2 at^2
    S = u * t + 0.5 * a * t * t;

    // Third expression: T = 2a + sqrt(b) + 9c
    T = 2 * a + sqrt(b) + 9 * c;

    // Fourth expression: H = sqrt(b^2 + p^2)
    H = sqrt(b * b + p * p);

    printf("\nV = %.2f", V);
    printf("\nS = %.2f", S);
    printf("\nT = %.2f", T);
    printf("\nH = %.2f\n", H);

    return 0;
}
