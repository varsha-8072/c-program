#include<stdio.h>
int main(){
    int  units;
    float bill;

    printf("Enter electricity units: ");
    scanf("%d",&units);

    if(units<=100)
       bill=units*1.5;
    else if(units<=200)
       bill=(100*1.5)+(100*2.5);
    else
       bill=(100*1.5)+(100*2.5)+((units-200)*4.0);
       printf("Electricity bill=rs.%.2f",bill);
return 0;
}
