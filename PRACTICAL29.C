#include <stdio.h>

int main()
{
    float cp, sp;

    printf("Enter cost price: ");
    scanf("%f", &cp);

    printf("Enter selling price: ");
    scanf("%f", &sp);

    if(cp < 0 || sp < 0)
        printf("Invalid price");
    else if(sp > cp)
        printf("Profit = Rs. %.2f", sp - cp);
    else if(cp > sp)
        printf("Loss = Rs. %.2f", cp - sp);
    else
        printf("No profit, no loss");

    return 0;
}
