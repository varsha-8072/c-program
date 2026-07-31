#include<stdio.h>
int main(){
    int n,rem;
    int digits =0,even=0,odd=0,sum;
sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);

while(n !=0)
{
  rem=n%10;
  digits++;
  sum=rem;
  if(rem%2==0)
     even++;
  else
     odd++;
   n=n/10;
}
printf("total=%d\n",digits);
printf("even'%d\n",even);
printf("odd=%d\n",odd);
printf("sum=%d\n",sum);
return 0;
}
