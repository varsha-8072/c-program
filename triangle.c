#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the three sides: ");
    scanf("%d %d %d",&a,&b,&c);
    if((a+b>c) && (a+c>b) && (b+c>a))
       printf("Valid Triangle");
   else
      printf("Invalid triangle");
return 0;
}
