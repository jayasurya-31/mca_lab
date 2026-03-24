#include<stdio.h>
#include<math.h>
 void main(){
    int x1=0,x2=0,y1=0,y2=0;
    double dist=0;
    printf(" Enter the coordinates of the first point: ");
    scanf("%d %d",&x1,&y1);
    printf( "Enter the coordinates of the second point: ");
    scanf("%d %d",&x2,&y2);
    dist = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
    printf("The distance between the points is %2f \n",dist);

 }