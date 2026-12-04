#include <stdio.h>

int main()
{
    int i, n, sum = 0;
    int first = 0, second = 1, next;

    // (a) First 10 Fibonacci numbers
    printf("First 10 Fibonacci Numbers:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    // (b) Sum of even numbers till N
    printf("\n\nEnter the value of N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d\n", sum);

    // (c) Demonstration of break
    printf("\nBreak Statement:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 6)
        {
            break;
        }

        printf("%d ", i);
    }

    // Demonstration of continue
    printf("\n\nContinue Statement:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
        {
            continue;
        }

        printf("%d ", i);
    }

    // Demonstration of goto
    printf("\n\nGoto Statement:\n");

    i = 1;

start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
