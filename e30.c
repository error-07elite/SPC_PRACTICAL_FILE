#include <stdio.h>
#include <string.h>

void reverseString(char str[])
{
    int i, j;
    char temp;

    i = 0;
    j = (int)strlen(str) - 1;

    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main(void)
{
    char str1[200], str2[100], copy[200];
    int choice, result;

    printf("Enter first string: ");
    scanf(" %199[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %99[^\n]", str2);

    do {
        printf("\n----- STRING MENU -----\n");
        printf("1. Find length (strlen)\n");
        printf("2. Concatenate (strcat)\n");
        printf("3. Copy (strcpy)\n");
        printf("4. Compare (strcmp)\n");
        printf("5. Reverse first string\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of first string = %zu\n", strlen(str1));
                break;

            case 2:
                if (strlen(str1) + strlen(str2) < sizeof(str1)) {
                    strcat(str1, str2);
                    printf("After concatenation: %s\n", str1);
                } else {
                    printf("Not enough space to concatenate.\n");
                }
                break;

            case 3:
                strcpy(copy, str1);
                printf("Copied string: %s\n", copy);
                break;

            case 4:
                result = strcmp(str1, str2);
                if (result == 0)
                    printf("Both strings are equal.\n");
                else if (result < 0)
                    printf("First string is smaller.\n");
                else
                    printf("First string is greater.\n");
                break;

            case 5:
                reverseString(str1);
                printf("Reversed first string: %s\n", str1);
                break;

            case 0:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
