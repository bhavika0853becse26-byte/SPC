#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[200];
    int i, words = 0, inWord = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(isspace((unsigned char)str[i]))
        {
            inWord = 0;
        }
        else if(inWord == 0)
        {
            words++;
            inWord = 1;
        }
    }

    printf("Total words = %d", words);

    return 0;
}
