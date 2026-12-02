/* Practical 07: Ternary maximum of three numbers and type casting. */
#include <stdio.h>
int main(void) {
    int a,b,c,max; printf("Enter three integers: ");
    if (scanf("%d%d%d",&a,&b,&c)!=3) return 1;
    max = (a>b) ? ((a>c)?a:c) : ((b>c)?b:c);
    printf("Maximum = %d\n",max);
    int whole = 7; float decimal = (float)whole / 2;
    char letter = 'A'; int code = (int)letter;
    printf("int to float: %d -> %.2f\nchar to int: %c -> %d\n",whole,decimal,letter,code);
    return 0;
}
