#include<stdio.h>
int main(){

int days,years,months,weeks,rem;
printf("Enter total days: ");
scanf("%d",&days);

years=days/365;
rem=days%365;

months=rem/30;
rem=rem%30;

weeks=rem/7;
rem=rem%7;

printf("Years=%d\n",years);
printf("Months=%d\n",months);
printf("Weeks=%d\n",weeks);
printf("Days=%d\n",rem);
 
return 0;
}
