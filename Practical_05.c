#include <stdio.h>

int main(void)
{
    int age = 19;
    float marks = 89.5f;
    char grade = 'A';
    const float PI = 3.14159f;

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("PI = %.5f\n", PI);

    return 0;
}
