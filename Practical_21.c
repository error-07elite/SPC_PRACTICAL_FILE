#include <stdio.h>

int globalValue = 100;  

void demonstrateStatic(void)
{
    static int count = 0;
    count++;
    printf("Static count = %d\n", count);
}

int main(void)
{
    auto int a = 10;
    register int r = 20;
    extern int globalValue;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", r);
    printf("Extern global variable = %d\n", globalValue);

    demonstrateStatic();
    demonstrateStatic();
    demonstrateStatic();

    return 0;
}
