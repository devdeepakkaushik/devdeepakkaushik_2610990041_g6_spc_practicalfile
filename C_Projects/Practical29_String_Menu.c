#include <stdio.h>
#include <string.h>
void reverseString(char s[]){size_t i=0,j=strlen(s);while(i<j){char t=s[i];s[i]=s[j-1];s[j-1]=t;i++;j--;}}
int main(void){char a[200],b[200],copy[200];int choice;
printf("First string: ");if(scanf(" %199[^\n]",a)!=1)return 1;printf("Second string: ");if(scanf(" %199[^\n]",b)!=1)return 1;
do{puts("\n1 strlen  2 strcat  3 strcpy  4 strcmp  5 reverse  0 exit");printf("Choice: ");if(scanf("%d",&choice)!=1)return 1;
switch(choice){case 1:printf("Length = %zu\n",strlen(a));break;
case 2:{char joined[400];strcpy(joined,a);if(strlen(joined)+strlen(b)<sizeof joined)strcat(joined,b);printf("Concatenated = %s\n",joined);break;}
case 3:strcpy(copy,a);printf("Copied = %s\n",copy);break;
case 4:{int x=strcmp(a,b);printf("strcmp = %d (%s)\n",x,x==0?"equal":x<0?"first smaller":"first greater");break;}
case 5:strcpy(copy,a);reverseString(copy);printf("Reversed = %s\n",copy);break;case 0:puts("Exit.");break;default:puts("Invalid choice.");}
}while(choice!=0);return 0;}