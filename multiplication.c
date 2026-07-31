//program to print mul table(1 to 20)
#include<stdio.h>
int main(){
  int n,i;
  printf("Enter a number:");
  scanf("%d",&n);

  printf("\nmultiplication table\n");

 for(i=1;i<=20;i++)
{
   printf("%2d x %2d =%3d\n",n,i,n*i);
}
return 0;
}
