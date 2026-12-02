/* Practical 18: Display prime numbers between two intervals using a function. */
#include <stdio.h>
int isPrime(int n) {
    if(n<2) return 0;
    for(int i=2;i<=n/i;i++) if(n%i==0) return 0;
    return 1;
}
int main(void) {
    int low,high; printf("Enter lower and upper limits: ");
    if(scanf("%d%d",&low,&high)!=2 || low>high) return 1;
    printf("Prime numbers: ");
    for(int n=low;n<=high;n++) if(isPrime(n)) printf("%d ",n);
    putchar('\n'); return 0;
}
