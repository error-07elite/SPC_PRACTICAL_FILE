#include <stdio.h>

struct Student
{
    int rollNo;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student s[100];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Enter a value from 1 to 100.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &s[i].rollNo);

        printf("Enter name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n----- STUDENT RECORDS -----\n");
    for (i = 0; i < n; i++) {
        printf("Roll No: %d | Name: %s | Marks: %.2f\n",
               s[i].rollNo, s[i].name, s[i].marks);
    }

    return 0;
}
