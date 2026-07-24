#include<stdio.h>
int main(){
    printf("Enter year:");
    scanf("%d",&year);

if((year%400==0)||(year%4==0&&year%100!=0))
   printf("Leap year");
else
    printf("Not a leap year");
return 0;
}
