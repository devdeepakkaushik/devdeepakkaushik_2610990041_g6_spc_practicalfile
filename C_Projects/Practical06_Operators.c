/* Practical 06: Demonstrate common C operators. */
#include <stdio.h>
int main(void) {
    int a = 12, b = 5, x = 6, y = 3;
    printf("Arithmetic: %d + %d = %d; subtraction = %d; multiplication = %d; division = %d; remainder = %d\n", a,b,a+b,a-b,a*b,a/b,a%b);
    printf("Relational: a>b = %d, a==b = %d\n", a>b, a==b);
    printf("Logical: (a>b)&&(x>y) = %d, (a<b)||(x>y) = %d\n", (a>b)&&(x>y), (a<b)||(x>y));
    x += 2; printf("Assignment x += 2: %d\n", x);
    printf("Increment x++: %d\n", x++); printf("After increment: %d; decrement --y: %d\n", x, --y);
    printf("Bitwise: a&b=%d a|b=%d a^b=%d a<<1=%d a>>1=%d\n",a&b,a|b,a^b,a<<1,a>>1);
    return 0;
}
