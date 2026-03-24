#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
    struct node *prev;

};
struct node *head= NULL;

/*
Check if the list is empty. How do we know if the list is empty?

If it's not empty, create a temporary pointer, say temp, and set it to the head of the list.

Loop through the list while temp is not NULL.

Inside the loop, print the data of the current node (temp->data).

Move temp to the next node by setting temp = temp->next.

Once the loop finishes (when temp becomes NULL), we've reached the end of the list.*/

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
/*
Create a new node and store the data you want to insert.

Point the new node's next to the current head of the list.

Check if the list is not empty. If it's not, we also need to point the old head's prev pointer back to the new node.

Finally, update the head of the list to point to our new node.
*/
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
/*
Algorithm:

Create a new node and allocate memory for it.

If memory allocation fails, return.

Store the value in the new node's data and set its next pointer to NULL.

If the list is currently empty (head == NULL), this new node becomes the head.

If the list is not empty, use a temporary pointer to traverse the list until you find the very last node. How do you know you've found the last node?

Once you're at the last node, link its next pointer to the new node.

Finally, link the new node's prev pointer back to the old last node.*/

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
/*
Create a new node and handle memory allocation.

Check if the position is 1. If it is, use the same logic as insert_at_beginning.

If the position is not 1, use a temporary pointer to traverse to the node just before the desired position. Keep a counter to track your position.

Once you reach the correct position, check if the position is valid (i.e., you didn't reach the end of the list before the position count was met).

Perform the four pointer links:

New node's next points to the next node.

New node's prev points to the current node (temp).

Current node's next points to the new node.

The next node's prev points back to the new node.*/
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

/*
Check if the list is empty. If so, there's nothing to delete.

Create a temporary pointer to hold the head node.

Update the head to point to the next node in the list.

If the new head is not NULL, set its prev pointer to NULL.

Free the memory of the original head node. */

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

/*
Check if the list is empty. If so, return.

If the list has only one node, set head to NULL and free the node.

If the list has more than one node, traverse to the last node using a temporary pointer.

Set the next pointer of the second-to-last node to NULL.

Free the memory of the last node. */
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


/*
Algorithm:

Handle special cases for position == 1 and an empty list.

Traverse to the node at the desired position.

If the position is invalid (not found), return.

Adjust the pointers of the surrounding nodes to bypass the node to be deleted.

Free the memory of the node. */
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

/*
Check if the list is empty.

Use a temporary pointer to traverse the list from the head.

In a loop, compare the data of each node with the element you're searching for.

If a match is found, print a success message and return.

If the loop finishes without finding a match, print a "not found" message. */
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











/*
Viva Preparation: Doubly Linked List Fundamentals
Here are some key concepts to remember for your viva:

What is a Doubly Linked List?
It's a linear data structure where each element (called a node) has a pointer to the next node and also a pointer to the previous node. This "two-way" connection allows for traversal in both the forward and backward directions.

Why use a Doubly Linked List?
Bidirectional Traversal: You can easily move forward and backward. This is useful for operations like finding the last element or deleting a node without needing a pointer to the previous node.

Efficient Deletion: Deleting a node is faster because you don't need to traverse the entire list to find the previous node.

Pointers to Remember
head: A global pointer that always points to the first node in the list. It's the entry point to your entire list. If head is NULL, the list is empty.

temp: A temporary pointer used to traverse the list without losing track of the head.

newnode: A pointer used to reference a newly created node.

Common Pitfalls
Memory Allocation: Always use malloc to create new nodes. Always check if malloc returns NULL.

Dangling Pointers: When you delete a node using free(), the pointer still holds the old address. It's good practice to set it to NULL to avoid accidental access.

Edge Cases: Always consider the cases of an empty list, a single-node list, and inserting/deleting at the beginning or end. Your code must handle all these scenarios correctly.*/
int main() {
    int choice, value, position;

    while (1) {
        printf("\n--- Doubly Linked List Menu ---\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Insert at position\n");
        printf("4. Delete at beginning\n");
        printf("5. Delete at end\n");
        printf("6. Delete at position\n");
        printf("7. Display elements\n");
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
