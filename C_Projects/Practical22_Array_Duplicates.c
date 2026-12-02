#include <stdio.h>
int main(void){int n,a[200],found=0;printf("Array size (1-200): ");if(scanf("%d",&n)!=1||n<1||n>200)return 1;
for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;
puts("Duplicate values:");for(int i=0;i<n;i++){int seen=0,count=0;for(int j=0;j<i;j++)if(a[j]==a[i])seen=1;if(seen)continue;
for(int j=0;j<n;j++)if(a[j]==a[i])count++;if(count>1){printf("%d occurs %d times\n",a[i],count);found=1;}}
if(!found)puts("No duplicates found.");return 0;}