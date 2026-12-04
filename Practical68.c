// Question: Write a program to demonstrate different data types and type modifiers.
// Print sizes using sizeof() and perform sample arithmetic operations.

#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    short int s = 20;
    long int l = 10000;
    unsigned int u = 50;
    float f = 10.5;
    double d = 20.55;
    char ch = 'A';

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));
    printf("Size of float = %zu bytes\n", sizeof(f));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("Size of char = %zu bytes\n", sizeof(ch));

    printf("\nAddition = %d", a + b);
    printf("\nSubtraction = %d", a - b);
    printf("\nMultiplication = %d", a * b);
    printf("\nDivision = %d", a / b);

    return 0;
}
