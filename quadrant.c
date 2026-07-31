#include<stdio.h>
int main(){
    int x,y;
    printf("Enter the x and y coordinates:");
    scanf("%d %d",&x,&y);
if(x>0 && y>0)
    printf("First quadrant:");
else if(x>0 && y<0)
    printf("Second quadrant:");
else if(x<0 && y<0)
    printf("Third quadrant");
else if(x>0 && y<0)
    printf("Fourth quadrant");
else if(x==0 && y==0)
    printf("point is at the origin");
else if(x==0)
    printf("Point lies on the y axis");
else
    printf("Point lies on the x axis");
return 0;
}
