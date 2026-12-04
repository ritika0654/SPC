// Question: Declare variables of different types (int, float, char)
// and constants. Assign values and print them.
// Experiment with naming conventions and scope.

#include <stdio.h>

#define COLLEGE "Chitkara University"

int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';
    const int rollNo = 2610990654;

    printf("College: %s\n", COLLEGE);
    printf("Age: %d\n", age);
    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);
    printf("Roll Number: %d\n", rollNo);

    {
        int localValue = 100;
        printf("Local Value: %d\n", localValue);
    }

    return 0;
}
