#include <stdio.h>

int main()
{
    char name[50];
    int age;
    int m1, m2, m3;
    int total;
    float average;

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks of three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;

    average = total / 3.0;

    printf("\nStudent Details");

    printf("\nName = %s", name);
    printf("\nAge = %d", age);
    printf("\nMarks = %d %d %d", m1, m2, m3);

    printf("\nTotal Marks = %d", total);
    printf("\nAverage = %.2f", average);

    return 0;
}
