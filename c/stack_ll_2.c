//stack using array
#include <stdio.h>
#define max 50

int push(int stack[],int top, int n);
int pop(int stack[],int top);
void display(int stack[],int top);

int main(){
    int stack[max];
    int choice;
    int n;
    int top = -1;
    printf("Enter the size of the stack max:%d : ",max);
    scanf("%d",&n);
    do{
        printf("\n Menu");
        printf("\n 1: PUSH");
        printf("\n 2: POP");
        printf("\n 3: DISPLAY");
        printf("\n 4:EXIT");
        printf("\n Enter choice : ");
        scanf("%d",&choice);

        switch(choice){
            case 1:top = push(stack,top,n);break;
            case 2:top = pop (stack,top);break;
            case 3:display(stack,top);break;
            case 4:printf("\n exit");
            default:printf("\n Enter a valid choice(1/2/3/4)");

        }
    }while(choice!=4);

    return 0;
}

int push(int stack[],int top, int n){
    int x;
    if(top>= n-1){
        printf("\n stack overflow");
    }else{
        printf("\n Enter value to  push  : ");
        scanf("%d",&x);
        stack[++top]=x;
    }
    return top;
}

int pop(int stack[],int top){
    
    if(top==-1){
        printf("Stack underflow");
    }else{
        printf("poped value : %d",stack[top]);
        top--;
    }
    return top;
}
void display(int stack[], int top){
    int i;
    if(top==-1){
        printf("\n stack empty");
    }else{
        for (i=top;i>=0;i--){
            printf(" %d ",stack[i]);

        }
    printf("\n\n");
    }
}