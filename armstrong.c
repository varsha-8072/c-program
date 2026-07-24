#include<stdio.h>
int main(){
     int n,temp,rem,sum=0;
     printf("Enter a number: ");
     scanf("%d",&n);

    temp=n;
    printf("Calculation steps:\n");
    while(temp !=0)
      {
       rem=temp%10;
       printf("%d^3=%d\n",rem,rem*rem*rem);
       sum+= rem*rem*rem;
       temp=temp/10;
     } 
   printf("sum=%d\n",sum);
if(sum==n)
   printf("%d is an armstrong number",n);
else
   printf("%d is not an armstrong number",n);
return 0;
}
