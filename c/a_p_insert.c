#include<stdio.h>
int main(){
    int a[]={1,2,3,4,5,6,7,8,9,10};
    int i=0;

     for(i=0;i<10;i++){
         printf("%d ",a[i]);
     }
    int place,element;
    printf("\nEnter the position in which the element should be inserted \n");
    scanf("%d",&place);
    printf("Enter element to be inserted \n");
    scanf("%d",&element);

    for(i=1;i<10;i++){
        if(i==place){
            break;
        }
    }
    int temp;
    temp=a[i];
    a[i]=element;
    ++i;
    for(i;i<9;i++){
        a[i]=temp;
    }

     for(i=0;i<10;i++){
         printf("%d ",a[i]);
     }
    printf("Enter to exit \n");
    int wait;
    scanf("%d",&wait);
    return 0;


}