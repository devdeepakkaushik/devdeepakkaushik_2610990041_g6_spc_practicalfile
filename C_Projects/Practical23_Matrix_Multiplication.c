#include <stdio.h>
int main(void){int r1,c1,r2,c2,A[10][10],B[10][10],C[10][10]={0};
printf("Rows and columns of A: ");if(scanf("%d%d",&r1,&c1)!=2)return 1;
printf("Rows and columns of B: ");if(scanf("%d%d",&r2,&c2)!=2)return 1;
if(r1<1||r1>10||c1<1||c1>10||r2<1||r2>10||c2<1||c2>10||c1!=r2){puts("Invalid dimensions.");return 1;}
puts("Enter A:");for(int i=0;i<r1;i++)for(int j=0;j<c1;j++)if(scanf("%d",&A[i][j])!=1)return 1;
puts("Enter B:");for(int i=0;i<r2;i++)for(int j=0;j<c2;j++)if(scanf("%d",&B[i][j])!=1)return 1;
for(int i=0;i<r1;i++)for(int j=0;j<c2;j++)for(int k=0;k<c1;k++)C[i][j]+=A[i][k]*B[k][j];
puts("Product:");for(int i=0;i<r1;i++){for(int j=0;j<c2;j++)printf("%d ",C[i][j]);puts("");}return 0;}