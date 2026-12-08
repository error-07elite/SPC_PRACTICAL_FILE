#include <stdio.h>


struct Student {
     int rollNo;
     char name[30];
     float marks;
};


int main() {
     struct Student s[3];
     int i;


     for (i = 0; i < 3; i++) {
         printf("Enter Roll No, Name, Marks for Student %d: ", i + 1);
         scanf("%d %s %f", &s[i].rollNo, s[i].name, &s[i].marks);
     }


     printf("\n--- Student Details ---\n");
     for (i = 0; i < 3; i++) {
         printf("Roll No: %d, Name: %s, Marks: %.2f\n",
              s[i].rollNo, s[i].name, s[i].marks);
     }


     return 0;
}
