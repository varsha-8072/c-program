//Program to print natural numbers
#include<stdio.h>
int main(){
    int n,i,sum=0;
    printf("Enter N");
    scanf("%d",&n);
    printf("Natural numbers:\n");
  for(i=1;i<=n;i++)
    {
     printf("%d",i);
     sum+=i;
    }
printf("\nsum=%d",sum);
return 0;
}
