/* Practical 10: Sum of first n natural numbers using while loop. */
#include <stdio.h>
int main(void) {
    int n,i=1; long long sum=0;
    printf("Enter n: "); if (scanf("%d",&n)!=1 || n<0) return 1;
    while(i<=n) { sum += i; i++; }
    printf("Sum of first %d natural numbers = %lld\n",n,sum);
    return 0;
}
