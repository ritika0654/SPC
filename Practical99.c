// Question: Write a menu driven program to show the use of
// in-built string functions like strlen, strcat, strcpy,
// strcmp, strrev etc.

#include <stdio.h>
#include <string.h>

void reverseString(char str[])
{
    int i, j;
    char temp;

    i = 0;
    j = strlen(str) - 1;

    while (i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }
}

int main()
{
    char str1[100], str2[100], copy[100];
    int choice, result;

    do
    {
        printf("\n\nSTRING OPERATIONS MENU\n");
        printf("1. Find Length\n");
        printf("2. Concatenate Strings\n");
        printf("3. Copy String\n");
        printf("4. Compare Strings\n");
        printf("5. Reverse String\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", str1);

                printf("Length = %zu", strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf("%49s", str1);

                printf("Enter second string: ");
                scanf("%49s", str2);

                strcat(str1, str2);

                printf("Concatenated String = %s", str1);
                break;

            case 3:
                printf("Enter a string: ");
                scanf("%99s", str1);

                strcpy(copy, str1);

                printf("Copied String = %s", copy);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                result = strcmp(str1, str2);

                if (result == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");

                break;

            case 5:
                printf("Enter a string: ");
                scanf("%99s", str1);

                reverseString(str1);

                printf("Reversed String = %s", str1);
                break;

            case 6:
                printf("Exiting Program...");
                break;

            default:
                printf("Invalid Choice");
        }

    } while (choice != 6);

    return 0;
}
