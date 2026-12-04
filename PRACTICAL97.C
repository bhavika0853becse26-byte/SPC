include <stdio.h>

int main()
{
    int studentAge = 20;
    float totalMarks = 85.5;
    char grade = 'A';

    const float PI = 3.14;

    printf("Student Age = %d\n", studentAge);
    printf("Total Marks = %.2f\n", totalMarks);
    printf("Grade = %c\n", grade);
    printf("Value of PI = %.2f\n", PI);

    {
        int localValue = 100;
        printf("Local Value = %d\n", localValue);
    }

    return 0;
}
