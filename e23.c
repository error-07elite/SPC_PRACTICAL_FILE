#include <stdio.h>

int main(void)
{
    int a[100], n, i, j, found;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Enter a size from 1 to 100.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");
    found = 0;

    for (i = 0; i < n; i++) {
        int alreadyChecked = 0;

        for (j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                alreadyChecked = 1;
                break;
            }
        }

        if (alreadyChecked)
            continue;

        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("None");

    printf("\n");
    return 0;
}
