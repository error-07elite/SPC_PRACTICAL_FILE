#include <stdio.h>

int main(void)
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks.\n");
        return 1;
    }

    if (marks >= 90) grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else grade = 'F';

    printf("Grade: %c\n", grade);

    switch (grade) {
        case 'A': printf("Excellent work!\n"); break;
        case 'B': printf("Very good!\n"); break;
        case 'C': printf("Good effort.\n"); break;
        case 'D': printf("You passed.\n"); break;
        case 'F': printf("Needs improvement.\n"); break;
        default: printf("Unknown grade.\n");
    }

    return 0;
}
