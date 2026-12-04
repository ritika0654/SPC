// Question: Write user-defined functions for:
// (a) Calculating factorial.
// (b) Checking prime number.
// (c) Swapping two numbers.

#include <stdio.h>

int factorial(int n)
{
    int i, fact = 1;

    for (i = 1; i <= n; i++)
        fact = fact * i;

    return fact;
}

int isPrime(int n)
{
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int n, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);

    printf("Factorial = %d\n", factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &n);

    if (isPrime(n))
        printf("Prime Number\n");
    else
        printf("Not a Prime Number\n");

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("After Swapping: %d %d", a, b);

    return 0;
}
