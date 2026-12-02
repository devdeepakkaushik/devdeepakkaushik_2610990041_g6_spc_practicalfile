/* Practical 12: Count digits and reverse an integer. */
#include <stdio.h>
int main(void) {
    long long n,temp,reverse=0; int count=0;
    printf("Enter an integer: "); if(scanf("%lld",&n)!=1) return 1;
    temp = n < 0 ? -n : n;
    do { int digit=(int)(temp%10); reverse=reverse*10+digit; temp/=10; count++; } while(temp>0);
    if(n<0) reverse=-reverse;
    printf("Number of digits = %d\nReverse = %lld\n",count,reverse);
    return 0;
}
