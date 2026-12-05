#include <stdio.h>

int main(void)
{
    int a = 10, b = 3;

    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a+b, a-b, a*b, a/b, a%b);

    printf("Relational: a>b=%d, a<b=%d, a==b=%d\n",
           a>b, a<b, a==b);

    printf("Logical: (a>b && b>0)=%d, (a<b || b>0)=%d, !(a>b)=%d\n",
           (a>b && b>0), (a<b || b>0), !(a>b));

    a += 2;
    printf("After a += 2: %d\n", a);

    printf("Pre-increment: %d\n", ++a);
    printf("Post-increment: %d\n", a++);
    printf("After post-increment: %d\n", a);
    printf("Pre-decrement: %d\n", --a);

    printf("Bitwise: a&b=%d, a|b=%d, a^b=%d\n", a&b, a|b, a^b);
    printf("Left shift b<<1=%d, right shift b>>1=%d\n", b<<1, b>>1);

    return 0;
}
