#include <stdio.h>
#include "admin.h"

int main() {
    printf("\t\t***WELCOME TO THE ELITES ACADEMICS PLATFORM****\n");
    printf("\n\nAre you an (1) Admin or a (2) Student? (3) Exit: ");
    int choice;
    do {
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                adminSection();
                return 0;
            case 2:
                StudentSection();
                return 0;
            case 3:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 3);
    return 0;
}

