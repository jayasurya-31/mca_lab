//stack using array

#include <stdio.h>

#define MAX 100

int push(int stack[], int top, int n);
int pop(int stack[], int top);
void display(int stack[], int top);

int main() {
    int stack[MAX];
    int top = -1;
    int n = 0;
    int choice;

    printf("Enter the size of stack (max: %d): ", MAX);
    scanf("%d", &n);
    if (n < 1 || n > MAX) {
        printf("Invalid stack size.\n");
        return 1;
    }

    do {
        printf("\nMenu:\n");
        printf("1: Push\n");
        printf("2: Pop\n");
        printf("3: Display\n");
        printf("4: Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: top = push(stack, top, n); break;
            case 2: top = pop(stack, top); break;
            case 3: display(stack, top); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("Enter a valid choice (1/2/3/4)\n");
        }
    } while (choice != 4);

    return 0;
}

int push(int stack[], int top, int n) {
    int x;
    if (top >= n - 1) {
        printf("Stack Overflow\n");
    } else {
        printf("Enter the value to push: ");
        scanf("%d", &x);
        stack[++top] = x;
    }
    return top;
}

int pop(int stack[], int top) {
    if (top == -1) {
        printf("Stack Underflow\n");
    } else {
        printf("Popped element: %d\n", stack[top--]);
    }
    return top;
}

void display(int stack[], int top) {
    if (top < 0) {
        printf("Stack is Empty\n");
    } else {
        printf("Stack elements: ");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}