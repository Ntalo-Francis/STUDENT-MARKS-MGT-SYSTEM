#include <stdio.h>
#include "admin.h"

float TOTALcgpa(float totalGradePoints, int count) {
    return totalGradePoints / count;
}

float CalculateGradePoints(int marks) {
    float gp = 0.0;

    if (marks >= 80 && marks <= 100) {
        gp = 5.0;
        printf("PASSED");
    } else if (marks >= 75) {
        gp = 4.5;
        printf("PASSED");
    } else if (marks >= 70) {
        gp = 4.0;
        printf("PASSED");
    } else if (marks >= 65) {
        gp = 3.5;
        printf("PASSED");
    } else if (marks >= 60) {
        gp = 3.0;
        printf("PASSED");
    } else if (marks >= 55) {
        gp = 2.5;
    } else if (marks >= 50) {
        gp = 2.0;
        printf("PASSED");
    } else if (marks >= 45) {
        gp = 1.5;
        printf("RETAKE");
    } else if (marks >= 40) {
        gp = 1.0;
        printf("RETAKE");
    } else {
        gp = 0.0;
        printf("RETAKE");
    }

    return gp;
}

