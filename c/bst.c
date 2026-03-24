#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h> 

// Structure for each node in the Binary Search Tree
struct node {
    int data;
    struct node *left;
    struct node *right;
};

// Global root node pointer
struct node *root = NULL;

// --- Utility Functions ---

// Recursively clean up memory for the whole tree
void destroyTree(struct node *current) {
    if (current != NULL) {
        destroyTree(current->left);
        destroyTree(current->right);
        free(current);
    }
}

// Helper to create a new node
struct node *createNode(int value) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    if (newNode == NULL) {
        perror("Failed to allocate memory for new node");
        exit(EXIT_FAILURE);
    }
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// --- BST Operations ---

// Insert a new value into the BST
void insert() {
    int value;
    printf("Enter value to insert: ");
    if (scanf("%d", &value) != 1) return; // Basic input check

    struct node *newNode = createNode(value);

    if (root == NULL) {
        root = newNode;
        printf("Inserted %d as root node.\n", value);
        return;
    }

    struct node *current = root;
    struct node *parent = NULL;

    while (current != NULL) {
        parent = current;
        if (value < current->data) {
            current = current->left;
        } else if (value > current->data) {
            current = current->right;
        } else {
            printf("Value %d already exists. Not inserted.\n", value);
            free(newNode); // Free the newly allocated node
            return;
        }
    }

    // Link the new node
    if (value < parent->data) {
        parent->left = newNode;
        printf("Inserted %d to the left of %d\n", value, parent->data);
    } else {
        parent->right = newNode;
        printf("Inserted %d to the right of %d\n", value, parent->data);
    }
}


// Delete a value directly (single function, all cases)
void deleteValue() {
    int value;
    printf("Enter value to delete: ");
    if (scanf("%d", &value) != 1) return; // Basic input check

    struct node *current = root;
    struct node *parent = NULL;

    // Search for the node to delete and its parent
    while (current != NULL && current->data != value) {
        parent = current;
        if (value < current->data)
            current = current->left;
        else
            current = current->right;
    }

    // Node not found
    if (current == NULL) {
        printf("Value %d not found in the tree.\n", value);
        return;
    }

    struct node *nodeToFree = current;
    struct node *child = NULL;

    // Case 1 & 2: Node has 0 or 1 child
    if (current->left == NULL || current->right == NULL) {
        // Find the existing child (or NULL if it's a leaf)
        child = (current->left != NULL) ? current->left : current->right;

        if (parent == NULL) { // Deleting root
            root = child;
        } else if (parent->left == current) {
            parent->left = child;
        } else {
            parent->right = child;
        }
    }
    // Case 3: Node has two children
    else {
        // Find inorder successor (smallest in right subtree)
        struct node *successorParent = current;
        struct node *successor = current->right;
        while (successor->left != NULL) {
            successorParent = successor;
            successor = successor->left;
        }

        // Copy successor's data to current node (logical deletion)
        current->data = successor->data;
        nodeToFree = successor; // Successor is the node we physically delete

        // The successor (now logically deleted) must have 0 or 1 child (right child)
        child = successor->right;

        // Delete successor node (by linking successorParent to successor's right child)
        if (successorParent->left == successor)
            successorParent->left = child;
        else
            successorParent->right = child;
    }

    free(nodeToFree);
    printf("Deleted %d from the tree.\n", value);
}

// Search for a value in the BST
void search() {
    int value;
    printf("Enter value to search: ");
    if (scanf("%d", &value) != 1) return;

    struct node *current = root;
    while (current != NULL) {
        if (value == current->data) {
            printf("Value %d found in the tree.\n", value);
            return;
        }
        current = (value < current->data) ? current->left : current->right;
    }
    printf("Value %d not found.\n", value);
}

// --- Traversal Functions ---

// Inorder Traversal: Left -> Root -> Right (Yields sorted data)
void inorder(struct node *current) {
    if (current != NULL) {
        inorder(current->left);
        printf("%d ", current->data);
        inorder(current->right);
    }
}

// Preorder Traversal: Root -> Left -> Right
void preorder(struct node *current) {
    if (current != NULL) {
        printf("%d ", current->data);
        preorder(current->left);
        preorder(current->right);
    }
}

// Postorder Traversal: Left -> Right -> Root
void postorder(struct node *current) {
    if (current != NULL) {
        postorder(current->left);
        postorder(current->right);
        printf("%d ", current->data);
    }
}

// --- Menu-driven main function ---
int main() {
    int choice;

    while (1) {
        printf("\n--- Binary Search Tree Operations ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Search\n");
        printf("4. Inorder Traversal\n");
        printf("5. Preorder Traversal\n");
        printf("6. Postorder Traversal\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            // Handle non-integer input to prevent infinite loops
            while (getchar() != '\n'); // Clear buffer
            printf("Invalid input. Please enter a number.\n");
            continue;
        }

        switch (choice) {
            case 1: insert(); break;
            case 2: deleteValue(); break;
            case 3: search(); break;
            case 4:
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
                break;
            case 5:
                printf("Preorder Traversal: ");
                preorder(root);
                printf("\n");
                break;
            case 6:
                printf("Postorder Traversal: ");
                postorder(root);
                printf("\n");
                break;
            case 7:
                printf("Exiting program.\n");
                destroyTree(root); // Clean up allocated memory
                exit(0);
            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}