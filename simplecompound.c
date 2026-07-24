//To print the simple interest and compound interest
#include<stdio.h>
#include<math.h>
int main(){
     float p,r,t,si,ci;
     printf("Enter principal,Rate and Time");
     scanf("%f%f%f",&p,&r,&t);
    si=(p*r*t)/100;
    ci=p*pow((1+r/100),t)-p;
    printf("Simple interest = %.2f\n",si);
    printf("Compound interest= %.2f\n",ci);
    printf("Differnce=%.2f",ci-si);
return 0;
}
