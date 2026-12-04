#include <stdio.h>

int globalValue = 100;

int main()
{
    // Auto storage class
    auto int a = 10;

    // Static storage class
    static int b = 20;

    // Register storage class
    register int c = 30;

    // Extern storage class
    extern int globalValue;

    printf("Auto variable = %d\n", a);
    printf("Static variable = %d\n", b);
    printf("Register variable = %d\n", c);
    printf("Extern variable = %d\n", globalValue);

    // Demonstrating static variable
    b++;

    printf("\nAfter incrementing static variable = %d\n", b);

    return 0;
}
