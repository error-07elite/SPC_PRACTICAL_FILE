#include <stdio.h>

int main(void)
{
    int n, i, total = 0, highest, lowest;
    int marks[100];
    int a[2][2], b[2][2], sum[2][2];
    float average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Enter a value from 1 to 100.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    highest = lowest = marks[0];

    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    average = (float)total / n;

    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n",
           total, average, highest, lowest);

    printf("\nEnter elements of first 2x2 matrix:\n");
    for (i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    }

    printf("Enter elements of second 2x2 matrix:\n");
    for (i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    }

    printf("Sum of matrices:\n");
    for (i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
