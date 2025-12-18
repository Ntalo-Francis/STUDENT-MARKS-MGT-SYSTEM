#ifndef ADMIN_H
#define ADMIN_H

// Admin-related functions
void adminSection();
int Adminvalidation();
void SaveMarks(char first[], char lastname[]);
void displaySubjects();
void getStudentName(char first[], char lastname[]);

// Student-related functions
void StudentSection();

// CGPA calculations
float CalculateGradePoints(int marks);
float TOTALcgpa(float totalGradePoints, int count);

#endif

