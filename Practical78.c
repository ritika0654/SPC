// Question: Write a program using macros and preprocessor directives.
// Use #define to create constants and include stdio.h.
// Demonstrate the effect of comments in your code.

#include <stdio.h>

#define PI 3.14
#define SQUARE(x) ((x) * (x))

int main()
{
    int num = 5;
    float radius = 4.0;

    // Calculate square
    printf("Square = %d\n", SQUARE(num));

    // Calculate circle area
    printf("Area of Circle = %.2f\n", PI * radius * radius);

    return 0;
}
