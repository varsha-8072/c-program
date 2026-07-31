#include<stdio.h>
int main(){
   int n,i;
   int a=0,b=1,c;
   int sum=0;

   printf("Enter the  number of terms: ");
   scanf("%d",&n);

   printf("Fibonacci series: \n");

   for(i=1;i<=n;i++)
    {
     printf("%d",a);

     c=a+b;
     a=b;
     b=c;
    }
  printf("\nsum=%d",sum);
return 0;
}
