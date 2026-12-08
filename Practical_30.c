#include <stdio.h>
#include <string.h>


int main() {
  char s1[50], s2[50], copy[50];
  int choice, i, len;


  printf("Enter first string: ");
  scanf("%s", s1);
  printf("Enter second string: ");
  scanf("%s", s2);


  do {
     printf("\n1.strlen 2.strcpy 3.strcat 4.strcmp 5.strrev 6.Exit\n");
     printf("Enter choice: ");
     scanf("%d", &choice);


     switch (choice) {
         case 1:
           printf("Length = %lu\n", strlen(s1));
           break;
         case 2:
           strcpy(copy, s1);
           printf("Copied = %s\n", copy);
           break;
         case 3:
           strcpy(copy, s1);


            strcat(copy, s2);
            printf("Concatenated = %s\n", copy);
            break;
          case 4:
            printf("strcmp = %d\n", strcmp(s1, s2));
            break;
          case 5:
            // Manual reverse (equivalent to strrev in Turbo C / MinGW)
            len = strlen(s1);
            printf("Reversed = ");
            for (i = len - 1; i >= 0; i--)
                printf("%c", s1[i]);
            printf("\n");
            break;
          case 6:
            printf("Exiting...\n");
            break;
          default:
            printf("Invalid choice!\n");
      }
    } while (choice != 6);


    return 0;
}
