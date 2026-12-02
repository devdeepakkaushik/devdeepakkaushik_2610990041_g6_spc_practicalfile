#include <stdio.h>
struct Complex{double real,imag;};
int main(void){struct Complex a,b,s;printf("First complex number (real imaginary): ");if(scanf("%lf%lf",&a.real,&a.imag)!=2)return 1;
printf("Second complex number (real imaginary): ");if(scanf("%lf%lf",&b.real,&b.imag)!=2)return 1;
s.real=a.real+b.real;s.imag=a.imag+b.imag;printf("Sum = %.2f %+.2fi\n",s.real,s.imag);return 0;}