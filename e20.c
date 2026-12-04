#include <stdio.h>

unsigned long long factorial(int n)
{
    unsigned long long fact = 1;
    int i;

    for (i = 1; i <= n; i++)
        fact *= (unsigned long long)i;

    return fact;
}

int isPrime(int n)
{
    int i;

    if (n < 2)
        return 0;

    for (i = 2; i <= n / i; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int n, x, y;

    printf("Enter a non-negative number for factorial (0-20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
        printf("Please enter a number from 0 to 20.\n");
    else
        printf("Factorial = %llu\n", factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &n);

    if (isPrime(n))
        printf("%d is prime.\n", n);
    else
        printf("%d is not prime.\n", n);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);

    swap(&x, &y);
    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}
