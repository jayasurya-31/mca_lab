#include <stdio.h>
#include <stdlib.h>

#define T 3  
#define MAX_QUEUE 100

typedef struct BTreeNode {
    int keys[2*T - 1];
    struct BTreeNode* child[2*T];
    int n;
    int leaf;
} BTreeNode;

typedef struct Queue {
    BTreeNode* nodes[MAX_QUEUE];
    int front, rear;
} Queue;

void enqueue(Queue* q, BTreeNode* node) {
    if (q->rear < MAX_QUEUE - 1)
        q->nodes[++q->rear] = node;
}

BTreeNode* dequeue(Queue* q) {
    if (q->front <= q->rear)
        return q->nodes[q->front++];
    return NULL;
}

int isEmpty(Queue* q) {
    return q->front > q->rear;
}

BTreeNode* createNode(int leaf);
void splitChild(BTreeNode* parent, int index);
void insertNonFull(BTreeNode* node, int key);
BTreeNode* insert(BTreeNode* root, int key);
void printLevelOrder(BTreeNode* root);

BTreeNode* createNode(int leaf) {
    BTreeNode* node = (BTreeNode*)malloc(sizeof(BTreeNode));
    node->leaf = leaf;
    node->n = 0;
    for (int i = 0; i < 2*T; i++)
        node->child[i] = NULL;
    return node;
}


void splitChild(BTreeNode* parent, int i) {
    BTreeNode* y = parent->child[i];
    BTreeNode* z = createNode(y->leaf);

    z->n = T - 1;
    for (int j = 0; j < T - 1; j++)
        z->keys[j] = y->keys[j + T];

    if (!y->leaf) {
        for (int j = 0; j < T; j++)
            z->child[j] = y->child[j + T];
    }

    y->n = T - 1;

    for (int j = parent->n; j >= i + 1; j--)
        parent->child[j + 1] = parent->child[j];

    parent->child[i + 1] = z;

    for (int j = parent->n - 1; j >= i; j--)
        parent->keys[j + 1] = parent->keys[j];

    parent->keys[i] = y->keys[T - 1];
    parent->n++;
}


void insertNonFull(BTreeNode* node, int key) {
    int i = node->n - 1;

    if (node->leaf) {
        while (i >= 0 && key < node->keys[i]) {
            node->keys[i + 1] = node->keys[i];
            i--;
        }
        node->keys[i + 1] = key;
        node->n++;
    } else {
        while (i >= 0 && key < node->keys[i])
            i--;
        i++;

        if (node->child[i]->n == 2*T - 1) {
            splitChild(node, i);
            if (key > node->keys[i])
                i++;
        }
        insertNonFull(node->child[i], key);
    }
}


BTreeNode* insert(BTreeNode* root, int key) {
    if (root == NULL) {
        root = createNode(1);
        root->keys[0] = key;
        root->n = 1;
        return root;
    }

    if (root->n == 2*T - 1) {
        BTreeNode* newRoot = createNode(0);
        newRoot->child[0] = root;
        splitChild(newRoot, 0);

        int i = 0;
        if (key > newRoot->keys[0])
            i++;

        insertNonFull(newRoot->child[i], key);
        return newRoot;
    } else {
        insertNonFull(root, key);
        return root;
    }
}


void printLevelOrder(BTreeNode* root) {
    if (!root) return;

    Queue q = {.front = 0, .rear = -1};
    enqueue(&q, root);

    while (!isEmpty(&q)) {
        int count = q.rear - q.front + 1;

        while (count--) {
            BTreeNode* node = dequeue(&q);

            printf("[");
            for (int i = 0; i < node->n; i++) {
                printf("%d", node->keys[i]);
                if (i != node->n - 1)
                    printf(" ");
            }
            printf("] ");

            if (!node->leaf) {
                for (int i = 0; i <= node->n; i++)
                    enqueue(&q, node->child[i]);
            }
        }
        printf("\n");
    }
}

int main() {
    BTreeNode* root = NULL;
    int n, key;

    printf("Enter the number of keys to insert: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter key %d: ", i + 1);
        scanf("%d", &key);
        root = insert(root, key);
    }

    printf("\nB-tree level order traversal:\n");
    printLevelOrder(root);

    return 0;
}