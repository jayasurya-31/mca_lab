#include <stdio.h>
#define size 5
  
int queue[size];
int front = -1, rear = -1;

void insert(int value) {
    if ((front == 0 && rear == size - 1) || (rear + 1) % size == front) {
        printf("Queue Overflow\n");
        return;
    }
    if (front == -1) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % size;
    }
    queue[rear] = value;
    printf("Inserted %d\n", value);
}

void delete() {
    if (front == -1) {
        printf("Queue Underflow\n");
        return;
    }
    printf("Deleted %d\n", queue[front]);
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % size;
    }
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % size;
    }
    printf("\n");
}

void search(int key) {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    int i = front, found = 0, pos = 1;
    while (1) {
        if (queue[i] == key) {
            printf("Element %d found at position %d\n", key, pos);
            found = 1;
            break;
        }
        if (i == rear)
            break;
        i = (i + 1) % size;
        pos++;
    }
    if (!found)
        printf("Element %d not found in queue\n", key);
}

int main() {
    int choice, value, key;
    while (1) {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Search\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insert(value);
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Enter element to search: ");
                scanf("%d", &key);
                search(key);
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}