//program to print frequency
#include<stdio.h>
int main(){
    int n,a;
    printf("enter the value:");
    scanf("%d ",&n);
    printf("enter the elements of array:");
    for(int i=0;i<n;i++)
       scanf("%d",&a[i]);
    int freq[100]={0};
    for(int i=0;i<n;i++)
     {
      freq[a[i]]++;
     }
