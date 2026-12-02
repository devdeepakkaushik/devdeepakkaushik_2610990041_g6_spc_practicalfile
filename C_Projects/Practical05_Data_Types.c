/* Practical 05: Data types, modifiers, sizeof and arithmetic. */
#include <stdio.h>
int main(void) {
    int a = 12; short int s = 5; long int l = 123456L;
    unsigned int u = 20U; float f = 3.5f; double d = 7.25; char c = 'C';
    printf("int=%zu short=%zu long=%zu unsigned=%zu\n", sizeof a, sizeof s, sizeof l, sizeof u);
    printf("float=%zu double=%zu char=%zu\n", sizeof f, sizeof d, sizeof c);
    printf("a + s = %d\n", a + s);
    printf("f * d = %.2f\n", f * d);
    return 0;
}
