/* Practical 15: Print the two star patterns specified in the handout. */
#include <stdio.h>
int main(void) {
    int n=6;
    puts("Pattern A:");
    for(int i=1;i<=n;i++){ for(int j=1;j<=i;j++) putchar('*'); putchar('\n'); }
    puts("\nPattern B:");
    for(int i=1;i<=n;i++){ for(int s=1;s<=n-i;s++) putchar(' '); for(int j=1;j<=i;j++) putchar('*'); putchar('\n'); }
    return 0;
}
