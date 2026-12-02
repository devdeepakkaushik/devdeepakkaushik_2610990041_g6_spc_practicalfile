/* Practical 02: Macros and preprocessor directives. */
#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))
int main(void) {
    double radius = 5.0;
    printf("PI = %.5f\n", PI);
    printf("Radius = %.2f\n", radius);
    printf("Area of circle = %.2f\n", PI * SQUARE(radius));
    return 0;
}
