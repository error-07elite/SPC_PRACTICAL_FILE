#include <stdio.h>

int main(void)
{
    int a, b, c, maximum;
    int x = 10;
    float y = 3.5f;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", maximum);

    printf("Integer to float = %.2f\n", (float)x);
    printf("Float to integer = %d\n", (int)y);
    printf("Character as integer = %d\n", (int)ch);

    return 0;
}
