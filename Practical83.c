// Question: Write the following programs using switch case statement:
// (i) To check that an input alphabet is vowel or consonant.
// (ii) To check whether a number is positive, negative or zero.

#include <stdio.h>

int main()
{
    int choice, num;
    char ch;

    printf("1. Check Vowel or Consonant\n");
    printf("2. Check Positive, Negative or Zero\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c", &ch);

            switch (ch)
            {
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                case 'A':
                case 'E':
                case 'I':
                case 'O':
                case 'U':
                    printf("Vowel");
                    break;

                default:
                    printf("Consonant");
            }
            break;

        case 2:
            printf("Enter a number: ");
            scanf("%d", &num);

            switch ((num > 0) - (num < 0))
            {
                case 1:
                    printf("Positive Number");
                    break;

                case -1:
                    printf("Negative Number");
                    break;

                case 0:
                    printf("Zero");
                    break;
            }
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}
