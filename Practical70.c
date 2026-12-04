// Question: Write a program using ternary operator to find the maximum
// of three numbers. Perform type casting between int, float, and char types.

#include <stdio.h>

int main()
{
    int a, b, c, max;
    int num = 10;
    float f;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    f = (float)num;
    printf("\nInteger to Float = %.2f", f);

    printf("\nFloat to Integer = %d", (int)12.75);

    printf("\nCharacter to Integer = %d", (int)ch);

    printf("\nInteger to Character = %c", (char)65);

    return 0;
}
