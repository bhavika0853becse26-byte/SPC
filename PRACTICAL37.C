#include <stdio.h>

int main()
{
    int n, i;
    unsigned long long fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Factorial is not defined for negative numbers");
    }
    else if(n > 20)
    {
        printf("Number is too large");
    }
    else
    {
        for(i = 1; i <= n; i++)
        {
            fact = fact * i;
        }

        printf("Factorial = %llu", fact);
    }

    return 0;
}
