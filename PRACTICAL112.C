#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], copy[100];
    int choice, result;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    do
    {
        printf("\n\n----- STRING OPERATIONS -----\n");
        printf("1. Find Length\n");
        printf("2. Concatenate Strings\n");
        printf("3. Copy String\n");
        printf("4. Compare Strings\n");
        printf("5. Reverse String\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Length of first string = %lu",
                       (unsigned long)strlen(str1));
                break;

            case 2:
                strcpy(copy, str1);
                strcat(copy, str2);
                printf("Concatenated String = %s", copy);
                break;

            case 3:
                strcpy(copy, str1);
                printf("Copied String = %s", copy);
                break;

            case 4:
                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Both strings are equal");
                else
                    printf("Both strings are not equal");
                break;

            case 5:
                strcpy(copy, str1);
                {
                    int i, j;
                    char temp;

                    for(i = 0, j = strlen(copy) - 1;
                        i < j; i++, j--)
                    {
                        temp = copy[i];
                        copy[i] = copy[j];
                        copy[j] = temp;
                    }
                }
                printf("Reversed String = %s", copy);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 6);

    return 0;
}
