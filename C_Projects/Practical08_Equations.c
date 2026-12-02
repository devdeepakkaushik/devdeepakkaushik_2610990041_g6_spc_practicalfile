/* Practical 08: Evaluate the four equations from the course handout. */
#include <stdio.h>
#include <math.h>
int main(void) {
    double u,a,t,b,c,p;
    printf("Enter u, a, t, b, c, p (six numbers): ");
    if (scanf("%lf%lf%lf%lf%lf%lf",&u,&a,&t,&b,&c,&p)!=6) return 1;
    if (b < 0) { puts("b must be non-negative for sqrt(b)."); return 1; }
    printf("(i) V = u + at = %.2f\n", u+a*t);
    printf("(ii) S = ut + 1/2 at^2 = %.2f\n", u*t+0.5*a*t*t);
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", 2*a+sqrt(b)+9*c);
    printf("(iv) H = sqrt(b^2 + p^2) = %.2f\n", sqrt(b*b+p*p));
    return 0;
}
