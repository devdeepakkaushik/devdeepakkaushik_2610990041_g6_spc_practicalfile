#include <stdio.h>
struct Distance{int feet;float inches;};
int main(void){struct Distance a,b,s;printf("First distance (feet inches): ");if(scanf("%d%f",&a.feet,&a.inches)!=2)return 1;
printf("Second distance (feet inches): ");if(scanf("%d%f",&b.feet,&b.inches)!=2)return 1;
if(a.feet<0||b.feet<0||a.inches<0||a.inches>=12||b.inches<0||b.inches>=12){puts("Enter non-negative feet and inches below 12.");return 1;}
s.feet=a.feet+b.feet;s.inches=a.inches+b.inches;if(s.inches>=12){s.feet++;s.inches-=12;}
printf("Sum = %d feet %.2f inches\n",s.feet,s.inches);return 0;}