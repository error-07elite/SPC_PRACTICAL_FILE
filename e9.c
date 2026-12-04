#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter u, a, t, b, c and p: ");
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);

    if (b < 0) {
        printf("b must be non-negative for square root.\n");
        return 1;
    }

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("V = %.2lf\n", V);
    printf("S = %.2lf\n", S);
    printf("T = %.2lf\n", T);
    printf("H = %.2lf\n", H);

    return 0;
}
