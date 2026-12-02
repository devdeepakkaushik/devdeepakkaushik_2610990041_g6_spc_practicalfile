#include <stdio.h>
struct Employee{int id;char name[40];float salary[3];};
int main(void){struct Employee e[5];for(int i=0;i<5;i++){printf("Employee %d ID: ",i+1);if(scanf("%d",&e[i].id)!=1)return 1;
printf("Name: ");if(scanf(" %39[^\n]",e[i].name)!=1)return 1;for(int j=0;j<3;j++){printf("Salary component %d: ",j+1);if(scanf("%f",&e[i].salary[j])!=1)return 1;}}
puts("Employee details:");for(int i=0;i<5;i++){float total=e[i].salary[0]+e[i].salary[1]+e[i].salary[2];
printf("%d | %s | %.2f, %.2f, %.2f | Total %.2f\n",e[i].id,e[i].name,e[i].salary[0],e[i].salary[1],e[i].salary[2],total);}return 0;}