#include <stdio.h>
int globalValue=100;
void showStatic(void){static int calls=0; printf("static calls = %d\n",++calls);}
int main(void){auto int a=10; register int r=20; extern int globalValue;
printf("auto=%d register=%d extern=%d\n",a,r,globalValue); showStatic();showStatic();showStatic();return 0;}