#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic operators
    printf("Arithmetic Operators\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operators
    printf("\nRelational Operators\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);

    // Logical operators
    printf("\nLogical Operators\n");
    printf("(a > b) && (a != b) = %d\n", (a > b) && (a != b));
    printf("(a < b) || (a != b) = %d\n", (a < b) || (a != b));
    printf("!(a > b) = %d\n", !(a > b));

    // Assignment operator
    printf("\nAssignment Operator\n");
    a += 2;
    printf("After a += 2, a = %d\n", a);

    // Increment and decrement
    printf("\nIncrement and Decrement\n");
    a++;
    printf("After increment, a = %d\n", a);

    b--;
    printf("After decrement, b = %d\n", b);

    // Bitwise operators
    printf("\nBitwise Operators\n");
    printf("Bitwise AND = %d\n", 10 & 5);
    printf("Bitwise OR = %d\n", 10 | 5);
    printf("Bitwise XOR = %d\n", 10 ^ 5);
    printf("Left Shift = %d\n", 10 << 1);
    printf("Right Shift = %d\n", 10 >> 1);

    return 0;
}
