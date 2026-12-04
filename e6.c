#include <stdio.h>

int main(void)
{
    int a = 10;
    short int b = 20;
    long int c = 30000L;
    unsigned int d = 40U;
    float x = 12.5f;
    double y = 123.456;
    char ch = 'A';

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short int = %zu bytes\n", sizeof(b));
    printf("Size of long int = %zu bytes\n", sizeof(c));
    printf("Size of unsigned int = %zu bytes\n", sizeof(d));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of double = %zu bytes\n", sizeof(y));
    printf("Size of char = %zu byte\n", sizeof(ch));

    printf("\nSample arithmetic: %d + %d = %d\n", a, b, a + b);
    return 0;
}
