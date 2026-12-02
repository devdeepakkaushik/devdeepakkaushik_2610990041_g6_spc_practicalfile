/* Practical 04: Variables, constants, types and scope. */
#include <stdio.h>
#define COLLEGE "Chitkara University"
int main(void) {
    const int semester = 1;
    int students = 60; float cgpa = 8.25f; char section = 'A';
    printf("College: %s\nSemester: %d\nStudents: %d\nCGPA: %.2f\nSection: %c\n",
           COLLEGE, semester, students, cgpa, section);
    return 0;
}
