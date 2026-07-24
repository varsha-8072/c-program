#include<stdio.h>
int main(){
   int  m1,m2,m3,m4,m5;
   printf("Enter the 5 marks:");
   scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);
if(m1>=40&&m2>=40&&m3>=40&&m4>=40&&m5>=40)
   printf("result:pass\n");
else
   printf("result:fail\n");
return 0;
}
