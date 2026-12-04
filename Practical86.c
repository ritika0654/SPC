// Question: Write programs for:
// (a) Printing first 10 Fibonacci numbers.
// (b) Sum of even numbers till N.
// (c) Use break/continue/goto in a loop.

#include <stdio.h>

int main()
{
    int i, n, a = 0, b = 1, c;
    int sum = 0;

    // (a) First 10 Fibonacci Numbers
    printf("First 10 Fibonacci Numbers:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    // (b) Sum of Even Numbers Till N
    printf("\n\nEnter N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2)
    {
        sum += i;
    }

    printf("Sum of even numbers = %d\n", sum);

    // (c) Break, Continue and Goto
    printf("\nBreak Example:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;

        printf("%d ", i);
    }

    printf("\nContinue Example:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;

        printf("%d ", i);
    }

    printf("\nGoto Example:\n");

    i = 1;

start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
