//stack using array
#include <stdio.h>
#define  max 100
int push(int stack[],int top,int n);
int pop(int stack[],int top);
void display(int stack[],int top);
 
int main(){
    int top=-1;
    int n ,choice;
    int stack [max];
    printf("Enter the size of stack max:%d",max);
    scanf("%d",&n);
    do{
        printf("\n Menu \n");
        printf("\n 1: PUSH\n");
        printf("\n 2: POP\n");
        printf("\n 3: DISPLAY\n");
        printf("\n 4: EXIT\n");
        printf("\n Enter choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:top = push(stack,top,n);break;
            case 2:top = pop(stack,top);break;
            case 3: display(stack,top);break;
            case 4:printf("\n exit");break;
            default:printf("\n Enter a valid choice (1/2/3/4)");
        }
        
    }while(choice!=4);

    return 0;
}
int push(int stack[],int top,int n){
    int x;
    if (top >= n-1){
        printf("\n Stack Overflow");
    }else{
        printf("\n Enter the value to push \n");
        scanf("%d",&x);
        stack[++top]=x;
    }
    return top;
}

int pop(int stack[],int top){
    if (top==-1)
        printf("\n Stack Underflow");
    else{
        printf("%d is poped from stack",stack[top]);
        top--;
    }
    return top;
    
}

void display(int stack[],int top){
    int i;
    printf("\n stack :");
    for(i=top;i >= 0;i--)
    printf(" %d", stack[i]);
    printf("\n\n");
}