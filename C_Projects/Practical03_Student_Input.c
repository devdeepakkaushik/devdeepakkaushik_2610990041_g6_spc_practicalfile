/* Practical 03: Read student name, age and marks in three subjects. */
#include <stdio.h>
int main(void) {
    char name[60]; int age; float m1, m2, m3;
    printf("Enter name: ");
    if (scanf(" %59[^\n]", name) != 1) return 1;
    printf("Enter age: "); if (scanf("%d", &age) != 1) return 1;
    printf("Enter marks in three subjects: ");
    if (scanf("%f %f %f", &m1, &m2, &m3) != 3) return 1;
    printf("\n--- Student Details ---\nName: %s\nAge: %d\nMarks: %.2f, %.2f, %.2f\nTotal: %.2f\nAverage: %.2f\n",
           name, age, m1, m2, m3, m1+m2+m3, (m1+m2+m3)/3.0f);
    return 0;
}
