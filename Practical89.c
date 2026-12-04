// Question: Experiment with auto, static, register,
// and extern variables.

#include <stdio.h>

int globalVar = 100;

void display()
{
    static int count = 0;
    count++;

    printf("Static Variable = %d\n", count);
}

int main()
{
    auto int a = 10;
    register int b = 20;
    extern int globalVar;

    printf("Auto Variable = %d\n", a);
    printf("Register Variable = %d\n", b);
    printf("Extern Variable = %d\n", globalVar);

    display();
    display();
    display();

    return 0;
}
