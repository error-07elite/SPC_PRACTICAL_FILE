#include <stdio.h>

int main(void)
{
    int i, n, sum = 0;
    int a = 0, b = 1, next;

    printf("First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    printf("\n\nEnter N to find sum of even numbers from 1 to N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 != 0)
            continue;
        sum += i;
    }
    printf("Sum of even numbers = %d\n", sum);

    printf("\nDemonstrating break (stops at 5):\n");
    for (i = 1; i <= 10; i++) {
        if (i == 5)
            break;
        printf("%d ", i);
    }

    printf("\n\nDemonstrating goto:\n");
    i = 1;
start:
    if (i <= 3) {
        printf("%d ", i);
        i++;
        goto start;
    }

    printf("\n");
    return 0;
}
