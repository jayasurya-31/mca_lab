#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Queue structure for BFS
struct Queue {
    struct Node* data[100];
    int front;
    int rear;
};

// Create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Insert node into binary tree
struct Node* insert(struct Node* root, int value) {
    if (root == NULL) {
        return createNode(value);
    }
    
    if (value < root->data) {
        root->left = insert(root->left, value);
    } else if (value > root->data) {
        root->right = insert(root->right, value);
    }
    
    return root;
}

// DFS (In-order traversal)
void dfs(struct Node* root) {
    if (root == NULL) return;
    
    dfs(root->left);
    printf("%d ", root->data);
    dfs(root->right);
}

// BFS traversal
void bfs(struct Node* root) {
    if (root == NULL) return;
    
    struct Queue q = {{NULL}, 0, 0};
    q.data[q.rear++] = root;
    
    while (q.front < q.rear) {
        struct Node* current = q.data[q.front++];
        printf("%d ", current->data);
        
        if (current->left) {
            q.data[q.rear++] = current->left;
        }
        if (current->right) {
            q.data[q.rear++] = current->right;
        }
    }
}

int main() {
    struct Node* root = NULL;
    int n, value;
    
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    
    printf("Enter the values to insert:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        if (i == 0) {
            root = insert(root, value);
        } else {
            insert(root, value);
        }
    }
    
    printf("DFS traversal: ");
    dfs(root);
    printf("\n");
    
    printf("BFS traversal: ");
    bfs(root);
    printf("\n");
    
    return 0;
}