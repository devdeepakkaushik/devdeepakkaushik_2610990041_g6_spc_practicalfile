/* Practical 11: Check an Armstrong number using a for loop. */
#include <stdio.h>
int main(void) {
    int n,temp,digits=0; long long sum=0;
    printf("Enter a non-negative integer: "); if(scanf("%d",&n)!=1 || n<0) return 1;
    temp=n; do { digits++; temp/=10; } while(temp>0);
    temp=n;
    for(; temp>0; temp/=10) {
        int digit=temp%10; long long power=1;
        for(int j=0;j<digits;j++) power*=digit;
        sum+=power;
    }
    if(sum==n) printf("%d is an Armstrong number.\n",n);
    else printf("%d is not an Armstrong number.\n",n);
    return 0;
}
