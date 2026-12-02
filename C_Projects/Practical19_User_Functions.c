/* Practical 19: User-defined functions for factorial, prime check and swapping. */
#include <stdio.h>
unsigned long long factorial(int n) { unsigned long long result=1; for(int i=2;i<=n;i++) result*=i; return result; }
int isPrime(int n) { if(n<2) return 0; for(int i=2;i<=n/i;i++) if(n%i==0) return 0; return 1; }
void swap(int *a,int *b) { int temp=*a; *a=*b; *b=temp; }
int main(void) {
    int n,a,b; printf("Enter n (0-20) for factorial: "); if(scanf("%d",&n)!=1 || n<0 || n>20) return 1;
    printf("%d! = %llu\n",n,factorial(n));
    printf("Enter an integer for prime check: "); if(scanf("%d",&n)!=1) return 1;
    printf("%d %s prime.\n",n,isPrime(n)?"is":"is not");
    printf("Enter two integers to swap: "); if(scanf("%d%d",&a,&b)!=2) return 1;
    swap(&a,&b); printf("After swapping: a=%d b=%d\n",a,b);
    return 0;
}
