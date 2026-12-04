// Question: Practice while an array of integers is given,
// find all duplicates in the array.

#include <stdio.h>

int main()
{
    int a[100], n, i, j, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements are:\n");

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                int k, alreadyPrinted = 0;

                for (k = 0; k < i; k++)
                {
                    if (a[k] == a[i])
                        alreadyPrinted = 1;
                }

                if (!alreadyPrinted)
                {
                    printf("%d ", a[i]);
                    found = 1;
                }

                break;
            }
        }
    }

    if (!found)
        printf("No duplicates found");

    return 0;
}
