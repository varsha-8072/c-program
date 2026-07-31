#include<stdio.h>
int main(){
    int n,i;
    int evensum=0, oddsum=0;
    printf("Enter N: ");
    scanf("%d",&n);

   for(i=1;i<=n;i++)
    {
      if(i%2==0)
        evensum+= i;
      else
        oddsum+= i;
     }
     printf("Sum of even numbers =%d\n",evensum);
     printf("Sum of odd numbers=%d",oddsum);
return 0;
}
