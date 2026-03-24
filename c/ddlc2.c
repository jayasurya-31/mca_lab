#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
    struct node *prev;

};
struct node *head= NULL;

void display_elements(){
    if(head==NULL){
        printf("\nEmpty List");
        return;
    }
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d \t",temp->data); 
        temp=temp->next;
    }
    printf("\n\n");
}
void insert_at_beginning(int value){
    struct node *newnode= (struct node* )malloc(sizeof(struct node));
    newnode->data=value;
    newnode->prev=NULL;
    newnode->next=head;

    if(head!=NULL){
        head->prev=newnode;
    }
    head=newnode;
}

void insert_at_end( int value){
    struct node * newnode=(struct node *)malloc(sizeof(struct node));
    if(newnode==NULL){
        printf("memmory allocation failed");
        return;
    }
    newnode->data=value;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
    }else{
    struct node*temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->prev=temp;
}
}

void insert_at_position(int value, int position) {
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    if(newnode==NULL){
        printf("memory not allocated\n");
        return;
    }
    newnode->data=value;

    if(position==1){
        newnode->next=head;
        newnode->prev=NULL;
        if(head!=NULL){
            head->prev=newnode;
        }
        head=newnode;
        return;
    }

    struct node *temp=head;
    int i=1;
    while(i<position-1 && temp!=NULL){
        temp=temp->next;
        i++;
    }

    if(temp==NULL){
        printf("position not found\n");
        return;
    }

    newnode->next=temp->next;
    newnode->prev=temp;
    if(temp->next!=NULL){
        temp->next->prev=newnode;
    }
    temp->next=newnode;
}

void delete_at_beginning() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct node *temp = head;
    head = head->next;
    if (head != NULL) {
        head->prev = NULL;
    }
    free(temp);
}

void delete_at_end() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    if (head->next == NULL) { // Only one node in the list
        free(head);
        head = NULL;
        return;
    }
    struct node *temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->prev->next = NULL;
    free(temp);
}

void delete_at_position(int position) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    if (position == 1) {
        delete_at_beginning();
        return;
    }
    struct node *temp = head;
    int i = 1;
    while (i < position && temp != NULL) {
        temp = temp->next;
        i++;
    }
    if (temp == NULL) {
        printf("Invalid position.\n");
        return;
    }
    temp->prev->next = temp->next;
    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }
    free(temp);
}
void search_element(int element) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct node *temp = head;
    int position = 1;
    while (temp != NULL) {
        if (temp->data == element) {
            printf("Element %d found at position %d.\n", element, position);
            return;
        }
        temp = temp->next;
        position++;
    }
    printf("Element %d not found in the list.\n", element);
}

int main() {
    int choice, value, position;

    while (1) {
        printf("\n--- Doubly Linked List Menu ---\n");
        printf("1. Insert at beginning\t");
        printf("2. Insert at end\t");
        printf("3. Insert at position\t");
        printf("4. Delete at beginning\n");
        printf("5. Delete at end\t");
        printf("6. Delete at position\t");
        printf("7. Display elements\t");
        printf("8. Search element\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert_at_beginning(value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insert_at_end(value);
                break;

            case 3:
                printf("Enter value: ");
                scanf("%d", &value);
                printf("Enter position: ");
                scanf("%d", &position);
                insert_at_position(value, position);
                break;

            case 4:
                delete_at_beginning();
                break;

            case 5:
                delete_at_end();
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d", &position);
                delete_at_position(position);
                break;

            case 7:
                display_elements();
                break;

            case 8:
                printf("Enter element to search: ");
                scanf("%d", &value);
                search_element(value);
                break;

            case 9:
                printf("Exiting...\n");
                exit(0);

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}