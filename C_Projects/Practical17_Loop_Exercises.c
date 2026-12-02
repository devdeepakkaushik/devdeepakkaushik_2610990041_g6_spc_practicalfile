/* Practical 17: First ten Fibonacci numbers, sum of even numbers to N,
   and demonstrations of break, continue and goto. */
#include <stdio.h>
int main(void) {
    unsigned long long a=0,b=1;
    puts("First 10 Fibonacci numbers:");
    for(int i=0;i<10;i++){ printf("%llu ",a); unsigned long long next=a+b; a=b; b=next; }
    int n; long long sum=0; printf("\nEnter N for sum of even numbers: ");
    if(scanf("%d",&n)!=1 || n<0) return 1;
    for(int i=2;i<=n;i+=2) sum+=i;
    printf("Sum of even numbers from 1 to %d = %lld\n",n,sum);
    puts("break example (stops at 4):");
    for(int i=1;i<=6;i++){ if(i==4) break; printf("%d ",i); }
    puts("\ncontinue example (skips 3):");
    for(int i=1;i<=5;i++){ if(i==3) continue; printf("%d ",i); }
    puts("\ngoto example:");
    { int i=1; start: if(i<=3){ printf("%d ",i); i++; goto start; } }
    putchar('\n'); return 0;
}
