// using if-else and else-if ladder. Implement a switch-case
// for displaying grade remarks.

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 90 && marks <= 100)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 0)
        grade = 'F';
    else
    {
        printf("Invalid marks");
        return 0;
    }

    printf("Grade = %c\n", grade);

    switch (grade)
    {
        case 'A':
            printf("Excellent");
            break;

        case 'B':
            printf("Very Good");
            break;

        case 'C':
            printf("Good");
            break;

        case 'D':
            printf("Needs Improvement");
            break;

        case 'F':
            printf("Fail");
            break;
    }

    return 0;
}
