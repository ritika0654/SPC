// Question: Implement in C to store the information of five employees
// using both concepts i.e. array of structure and array within structure.

#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary[3];
};

int main()
{
    struct Employee e[5];
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter Employee %d Details\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%49s", e[i].name);

        printf("Enter salaries for 3 months:\n");

        for (j = 0; j < 3; j++)
        {
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\nEmployee Information\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee ID: %d\n", e[i].id);
        printf("Employee Name: %s\n", e[i].name);

        for (j = 0; j < 3; j++)
        {
            printf("Month %d Salary: %.2f\n",
                   j + 1, e[i].salary[j]);
        }
    }

    return 0;
}
