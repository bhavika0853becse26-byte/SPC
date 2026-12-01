#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if(a > b)
        printf("First number is largest");
    else if(b > a)
        printf("Second number is largest");
    else
        printf("Both numbers are equal");

    return 0;
}
