#include <stdio.h>

// Function to check prime number
int isPrime(int num)
{
    int i;

    if (num <= 1)
    {
        return 0;
    }

    for (i = 2; i < num; i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int start, end, i;

    printf("Enter starting interval: ");
    scanf("%d", &start);

    printf("Enter ending interval: ");
    scanf("%d", &end);

    printf("Prime numbers between %d and %d are:\n", start, end);

    for (i = start; i <= end; i++)
    {
        if (isPrime(i) == 1)
        {
            printf("%d ", i);
        }
    }

    return 0;
}
