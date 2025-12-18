#include <stdio.h>
#include <string.h>
#include "admin.h"

void StudentSection() {
    char lastname[20], firstname[20], filename[20], studentpassword[20], filePassword[20];
    FILE *fp;

    printf("\t----WELCOME STUDENT----\n");
    printf("\nENTER YOUR NAME: ");
    scanf("%s %s", firstname, lastname);

    sprintf(filename, "%s.txt", lastname);
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("ERROR READING FILE");
        return;
    }

    fscanf(fp, "Password : %s", filePassword);
    printf("\nENTER YOUR PASSWORD: ");
    scanf("%s", studentpassword);

    if (strcmp(studentpassword, filePassword) == 0) {
        char subject[100];
        int marks[7], i;
        float totalGradePoints = 0.0, totalCGPA = 0.0;
        int count = 0;

        for (i = 0; i < 7; i++) {
            fscanf(fp, "%[^0-9] %d", subject, &marks[i]);
            printf("%s: %d\n", subject, marks[i]);

            float gp = CalculateGradePoints(marks[i]);
            printf("\nGRADE POINT: %.1f\n", gp);
            totalGradePoints += gp;
            count++;
        }

        fclose(fp);
        totalCGPA = TOTALcgpa(totalGradePoints, count);
        printf("\nFINAL CGPA: %.2f", totalCGPA);

        if (totalCGPA >= 4.4) {
            printf("\nFIRST CLASS");
        } else if (totalCGPA >= 3.6) {
            printf("\nSECOND CLASS UPPER");
        } else if (totalCGPA >= 2.8) {
            printf("\nSECOND CLASS LOWER");
        } else if (totalCGPA >= 2.0) {
            printf("\nPASS DEGREE");
        } else
        printf("\nREPEAT COURSE / CHANGE COURSE");

    } else {
        printf("WRONG PASSWORD");
        printf("\nPLEASE ENTER YOUR DETAILS AGAIN\n");
        StudentSection();
    }
}

