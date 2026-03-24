#include<stdio.h>
int main(){
    int a[]={1,2,3,4,5,6,7,8,9,10};
    int i=0,j=9,temp=0;
    //array printing
    for(i=0;i<=9;i++){
    printf("%d  ",a[i]);
    }
//array reversal
    for(int i=0;i<=5;i++){
    temp=a[i];
    a[i]=a[j];
    a[j]=temp;
    j--;
    }
    // reversed array printing
    printf("\n reversed array \n");
    for(i=0;i<=9;i++){
    printf("%d  ",a[i]);
    }
}