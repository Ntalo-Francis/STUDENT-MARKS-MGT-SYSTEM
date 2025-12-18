#include <stdio.h>
#include <string.h>
#include "admin.h"

#define AdminPassword "admin123"

void displaySubjects() {
    printf("\tTHE COURSE UNITS FOR BACHELOR SOFTWARE ENGINEERING\n");
    printf("\t1:SOFTWARE ENGINEERING PRINCIPLES\n");
    printf("\t2:INTRODUCTION TO INTERNET PROGRAMMING\n");
    printf("\t3:INFORMATION SYSTEMS\n");
    printf("\t4:NUMERICAL ANALYSIS\n");
    printf("\t5:ENTREPRENEURSHIP SKILLS\n");
    printf("\t6:COMPUTER ARCHITECTURE\n");
    printf("\t7:CHRISTIAN ETHICS\n");
}

int Adminvalidation() {
    char adminpassword[20];
    int attempts = 0;
    int maxAttempts = 3;
    while (attempts < maxAttempts) {
        printf("\nENTER INSTRUCTOR/ ADMIN PASSWORD: ");
        scanf("%s", adminpassword);
        if (strcmp(adminpassword, AdminPassword) == 0) {
            displaySubjects();
            return 1;
        } else {
            printf("!!!!!INCORRECT PASSWORD. TRY AGAIN!!!!!!\n");
            attempts++;
        }
    }
    if (attempts == maxAttempts) {
        printf("!!!! TOO MANY FAILED ATTEMPTS, ACCESS DENIED \n");
    }
    return 0;
}

void getStudentName(char first[], char lastname[]) {
    printf("\nENTER STUDENT NAME : ");
    scanf("%s %s", first, lastname);
}

void SaveMarks(char first[], char lastname[]) {
    int i, j, result;
    char Studentpassword[20];
    char filename[100];
    int marks[7];
    char subjects[7][100] = {
        "ENTREPPRENUERSHIP",
        "SOFTWARE PRINCIPLES",
        "COMPUTER ARCHITECTURE",
        "INTERNET PROGRAMMING",
        "NUMERICAL ANALYSIS",
        "ETHICS",
        "INFORMATION SYSTEMS"
    };

    FILE *fp;
    sprintf(filename, "%s.txt", lastname);
    fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("ERROR CREATING FILE");
    } else {
        printf("\nSet password for the Student: ");
        scanf("%s", Studentpassword);
        fprintf(fp, "Password : %s\n", Studentpassword);
        fprintf(fp, "Student Name : %s %s \n", first, lastname);

        for (j = 0; j < 7; j++) {
            do {
                printf("\n\nENTER MARKS FOR %s: ", subjects[j]);
                result = scanf("%d", &marks[j]);
                
                if (result != 1 || marks[j] < 0 || marks[j] > 100) {
                    printf("\nInvalid Input, Please enter valid Marks\n");
                    while (getchar() != '\n');
                    result = 0;// force loop to repeat
                }
            } while (result != 1);
            fprintf(fp, "%s %d\n", subjects[j], marks[j]);
        }
    }
    fclose(fp);
    printf("\nMARKS HAVE BEEN SUCCESSFULLY WRITTEN FOR %s\n", filename);
}

void adminSection() {
    char firstname[20], lastname[20];
    char choice;
    if (Adminvalidation()) {
        do {
            getStudentName(firstname, lastname);
            SaveMarks(firstname, lastname);
            printf("\nDo you want to enter Marks for another Student?(Press Y to continue or Any key to exit): ");
            scanf(" %c", &choice);
        } while (choice == 'y' || choice == 'Y');
        printf("\nExiting Program..Thank you for the Work you Do");
    }
}

