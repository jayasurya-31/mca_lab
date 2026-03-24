//stack using array

#include <stdio.h>
    int stack[100];
    void pop(void);
    void push(void);
    void display(void);
    int n,choice,top,i,x;
int main(){
    top=-1;
    printf("Enter the size on stack (max:100)");
    scanf("%d",&n);
    do{
        printf("\n\t Enter press 1:push \n\t 2:pop \n\t 3:dispaly ");
        printf("\nEnter choice ");
        scanf("%d",&choice);
        switch(choice){

            case 1:{
                push();
                break;
                }

            case 2:{
                pop();
                break;
                }
            case 3:{
                display();
                break;
                }
            case 4:{
                printf("Exit");
                break;
                }
            default:{
                printf("Enter a valid choice 1/2/3/");
                }

        }
    }
    while(choice!=4);
    
    return 0;

}
void push(void){

    if(top>=n-1){
        printf("\n stack overflow");
    }
    else{
        printf("Enter the value to push");
        scanf("%d",&x);
        top++;
        stack[top]=x;

    }
}
void pop(void){

    if(top==-1){
        printf("\n Stack Underflow");
    }else{
        printf("\n poped element %d",stack[top]);
        top--;
    }
}
void display(void){
    if(top < 0){
        printf("Stack is Empty");

    }else{
                for(i=top;i>=0;i--){
            printf(" %d ",stack[i]);
        }
        printf("\n\n");
    }
}
