#include <stdio.h>

#define PI 3.14159
#define MESSAGE "Welcome to C programming!"

int main(void)
{
    
    printf("%s\n", MESSAGE);
    printf("Value of PI = %.5f\n", PI);
    printf("Area of circle (radius 5) = %.2f\n", PI * 5 * 5);
    return 0;
}
