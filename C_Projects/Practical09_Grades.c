/* Practical 09: Grade calculation using if-else and switch-case remarks. */
#include <stdio.h>
int main(void) {
    float marks; char grade;
    printf("Enter marks (0-100): "); if (scanf("%f",&marks)!=1 || marks<0 || marks>100) { puts("Invalid marks."); return 1; }
    if (marks>=90) grade='A'; else if (marks>=80) grade='B'; else if (marks>=70) grade='C';
    else if (marks>=60) grade='D'; else if (marks>=50) grade='E'; else grade='F';
    printf("Grade: %c\nRemark: ",grade);
    switch(grade) {
        case 'A': puts("Excellent"); break; case 'B': puts("Very good"); break;
        case 'C': puts("Good"); break; case 'D': puts("Satisfactory"); break;
        case 'E': puts("Pass"); break; default: puts("Needs improvement");
    }
    return 0;
}
