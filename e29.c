#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main(void)
{
    struct Employee emp[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details of employee %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &emp[i].id);

        printf("Name: ");
        scanf(" %49[^\n]", emp[i].name);

        printf("Salary: ");
        scanf("%f", &emp[i].salary);
    }

    printf("\n----- EMPLOYEE DETAILS -----\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s | Salary: %.2f\n",
               emp[i].id, emp[i].name, emp[i].salary);
    }

    return 0;
}
