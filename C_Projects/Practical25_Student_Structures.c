#include <stdio.h>
struct Student{int roll;char name[50];float marks;};
int main(void){struct Student s[50];int n;printf("Number of students (1-50): ");if(scanf("%d",&n)!=1||n<1||n>50)return 1;
for(int i=0;i<n;i++){printf("Roll: ");if(scanf("%d",&s[i].roll)!=1)return 1;printf("Name: ");if(scanf(" %49[^\n]",s[i].name)!=1)return 1;printf("Marks: ");if(scanf("%f",&s[i].marks)!=1)return 1;}
puts("Student records:");for(int i=0;i<n;i++)printf("Roll %d | %s | %.2f marks\n",s[i].roll,s[i].name,s[i].marks);return 0;}