#include <stdio.h>
int main(void){
int n;printf("Number of students: ");if(scanf("%d",&n)!=1||n<1||n>100)return 1;
float m[100],sum=0,hi,lo;for(int i=0;i<n;i++){printf("Marks %d: ",i+1);if(scanf("%f",&m[i])!=1)return 1;sum+=m[i];}
hi=lo=m[0];for(int i=1;i<n;i++){if(m[i]>hi)hi=m[i];if(m[i]<lo)lo=m[i];}
printf("Total=%.2f Average=%.2f Highest=%.2f Lowest=%.2f\n",sum,sum/n,hi,lo);
int r,c,A[10][10],B[10][10];printf("Matrix rows and columns (max 10): ");if(scanf("%d%d",&r,&c)!=2||r<1||r>10||c<1||c>10)return 1;
puts("Enter matrix A:");for(int i=0;i<r;i++)for(int j=0;j<c;j++)if(scanf("%d",&A[i][j])!=1)return 1;
puts("Enter matrix B:");for(int i=0;i<r;i++)for(int j=0;j<c;j++)if(scanf("%d",&B[i][j])!=1)return 1;
puts("A + B:");for(int i=0;i<r;i++){for(int j=0;j<c;j++)printf("%d ",A[i][j]+B[i][j]);puts("");}return 0;}