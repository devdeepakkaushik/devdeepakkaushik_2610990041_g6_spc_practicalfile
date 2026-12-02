/* Practical 14: Switch-case for vowel/consonant and number sign. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char ch; int n;
    printf("Enter an alphabet: "); if(scanf(" %c",&ch)!=1) return 1;
    switch(tolower((unsigned char)ch)) {
        case 'a': case 'e': case 'i': case 'o': case 'u': puts("Vowel"); break;
        default: if(isalpha((unsigned char)ch)) puts("Consonant"); else puts("Not an alphabet");
    }
    printf("Enter an integer: "); if(scanf("%d",&n)!=1) return 1;
    switch((n>0)-(n<0)) { case 1: puts("Positive"); break; case -1: puts("Negative"); break; default: puts("Zero"); }
    return 0;
}
