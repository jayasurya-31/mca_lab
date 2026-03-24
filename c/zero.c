// to find number of zero in a given array
#include<stdio.h>
int main(){
    int i,n=0;
    int a[]={1,2,3,0,5,0,7,8,0,10};
    for(i=0;i<10;i++){
      if(a[i]==0)
      n=n+1;
    }
    printf("no of zero :%d",n);
    return 0;
}