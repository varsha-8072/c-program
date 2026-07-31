#include<stdio.h>
int main(){
     float c,f,k;
     printf("Enter celcius:");
     scanf("%f", &c);
    
    f=(c*9/5)+32;
    k=c+273.15;
   printf("Fahrenheit = %.2f\n", f);
   printf("Kelvin = %.2f", k);

return 0;
}
