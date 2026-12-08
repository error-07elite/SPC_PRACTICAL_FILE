#include <stdio.h>


int main() {
    char ch = 'C';
    short int s = 10;
    int a = 25, b = 4;
    long int l = 100000;
    unsigned int u = 50;
    float f = 12.5;
    double d = 45.678;


    printf("Size of char        : %lu bytes\n", sizeof(ch));
    printf("Size of short int : %lu bytes\n", sizeof(s));
    printf("Size of int        : %lu bytes\n", sizeof(a));
    printf("Size of long int     : %lu bytes\n", sizeof(l));
    printf("Size of unsigned int : %lu bytes\n", sizeof(u));
    printf("Size of float      : %lu bytes\n", sizeof(f));
    printf("Size of double       : %lu bytes\n", sizeof(d));


    printf("\nArithmetic Operations (a=25, b=4):\n");
    printf("Sum = %d, Diff = %d, Prod = %d, Div = %d, Mod = %d\n",
        a + b, a - b, a * b, a / b, a % b);


    return 0;
}
