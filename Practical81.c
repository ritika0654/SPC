// Question: Create a program to count the digits in a number
// and then print the reverse of the number also.

#include <stdio.h>

int main()
{
    int num, temp, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    if (temp == 0)
        count = 1;

    while (temp != 0)
    {
        count++;
        reverse = reverse * 10 + temp % 10;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d\n", reverse);

    return 0;
}
