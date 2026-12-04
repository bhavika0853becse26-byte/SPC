#include <stdio.h>

// Function to calculate factorial
int factorial(int n)
{
    int i, fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Function to check prime number
int isPrime(int n)
{
    int i;

    if (n <= 1)
    {
        return 0;
    }

    for (i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

// Function to swap two numbers
void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int n, a, b;

    // Factorial
    printf("Enter a number for factorial: ");
    scanf("%d", &n);

    printf("Factorial = %d\n", factorial(n));

    // Prime number check
    printf("\nEnter a number to check prime: ");
    scanf("%d", &n);

    if (isPrime(n) == 1)
    {
        printf("%d is a prime number.\n", n);
    }
    else
    {
        printf("%d is not a prime number.\n", n);
    }

    // Swapping two numbers
    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);

    swap(&a, &b);

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}
