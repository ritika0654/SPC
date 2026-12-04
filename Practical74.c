// Question: Create a program to check a number is
// Armstrong or not using for loop.

#include <stdio.h>
#include <math.h>

int main()
{
    int num, temp, digit, count = 0;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = num;

    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + pow(digit, count);
    }

    if (sum == num)
        printf("%d is an Armstrong number", num);
    else
        printf("%d is not an Armstrong number", num);

    return 0;
}
