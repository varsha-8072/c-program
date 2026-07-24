#include<stdio.h>
int main(){
   int n,i;
   long long fact=1;

   printf("Enter a positive integer: ");
   scanf("%d",&n);

   printf("Factorial steps:\n");
   for(i=1;i<=n;i++);
     {
       fact*=i;
       printf("%d",i);
       if(i!=n)
       printf(" x ");
     }
printf(" =%lld",fact);
return 0;
}
