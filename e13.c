#include <stdio.h>

int main(void)
{
    int n, temp, count = 0, reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    temp = (n < 0) ? -n : n;

    do {
        count++;
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    } while (temp != 0);

    if (n < 0)
        reverse = -reverse;

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d\n", reverse);

    return 0;
}
