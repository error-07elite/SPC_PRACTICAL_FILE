#include <stdio.h>

struct Distance
{
    int feet;
    float inches;
};

int main(void)
{
    struct Distance d1, d2, sum;

    printf("Enter first distance (feet inches): ");
    scanf("%d %f", &d1.feet, &d1.inches);

    printf("Enter second distance (feet inches): ");
    scanf("%d %f", &d2.feet, &d2.inches);

    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    if (sum.inches >= 12.0f) {
        sum.feet += (int)(sum.inches / 12.0f);
        sum.inches = sum.inches - 12.0f * (int)(sum.inches / 12.0f);
    }

    printf("Sum = %d feet and %.2f inches\n", sum.feet, sum.inches);
    return 0;
}
