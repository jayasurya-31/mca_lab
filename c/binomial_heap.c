#include <stdio.h>
#include <stdlib.h>

typedef struct BinoNode {
    int key;
    int degree;
    struct BinoNode *parent;
    struct BinoNode *child;
    struct BinoNode *sibling;
} BinoNode;

typedef struct BinomialHeap {
    BinoNode *head;
} BinomialHeap;


BinoNode *createNode(int key) {
    BinoNode *node = (BinoNode *)malloc(sizeof(BinoNode));
    node->key = key;
    node->degree = 0;
    node->parent = NULL;
    node->child = NULL;
    node->sibling = NULL;
    return node;
}


BinomialHeap *createHeap(void) {
    BinomialHeap *heap = (BinomialHeap *)malloc(sizeof(BinomialHeap));
    heap->head = NULL;
    return heap;
}


BinoNode *linkTrees(BinoNode *b1, BinoNode *b2) {
    if (b1->key <= b2->key) {
        b2->parent = b1;
        b2->sibling = b1->child;
        b1->child = b2;
        b1->degree++;
        return b1;
    } else {
        b1->parent = b2;
        b1->sibling = b2->child;
        b2->child = b1;
        b2->degree++;
        return b2;
    }
}


BinomialHeap *mergeHeaps(BinomialHeap *h1, BinomialHeap *h2) {
    BinomialHeap *result = createHeap();
    BinoNode *x = h1->head;
    BinoNode *y = h2->head;
    

    if (x == NULL) {
        result->head = y;
    } else if (y == NULL) {
        result->head = x;
    } else {
        if (x->degree <= y->degree) {
            result->head = x;
            x = x->sibling;
        } else {
            result->head = y;
            y = y->sibling;
        }
        
        BinoNode *tail = result->head;
        while (x != NULL && y != NULL) {
            if (x->degree <= y->degree) {
                tail->sibling = x;
                x = x->sibling;
            } else {
                tail->sibling = y;
                y = y->sibling;
            }
            tail = tail->sibling;
        }
        
        if (x != NULL) {
            tail->sibling = x;
        } else {
            tail->sibling = y;
        }
    }
    
    return result;
}

void consolidate(BinomialHeap *heap) {
    if (heap->head == NULL)
        return;
    

    BinoNode *degreeTable[32] = {NULL};
    BinoNode *curr = heap->head;
    BinoNode *next;
    
    while (curr != NULL) {
        next = curr->sibling;
        int degree = curr->degree;
        
        
        while (degreeTable[degree] != NULL) {
            BinoNode *other = degreeTable[degree];
            degreeTable[degree] = NULL;
            
            
            if (curr->key <= other->key) {
                other->parent = curr;
                other->sibling = curr->child;
                curr->child = other;
                curr->degree++;
            } else {
                curr->parent = other;
                curr->sibling = other->child;
                other->child = curr;
                other->degree++;
                curr = other;
            }
            degree++;
        }
        
        degreeTable[degree] = curr;
        curr = next;
    }
    

    heap->head = NULL;
    for (int i = 0; i < 32; i++) {
        if (degreeTable[i] != NULL) {
            degreeTable[i]->sibling = NULL;
            if (heap->head == NULL) {
                heap->head = degreeTable[i];
            } else {

                BinoNode *temp = heap->head;
                BinoNode *prev = NULL;
                while (temp != NULL && temp->degree < degreeTable[i]->degree) {
                    prev = temp;
                    temp = temp->sibling;
                }
                
                degreeTable[i]->sibling = temp;
                if (prev == NULL) {
                    heap->head = degreeTable[i];
                } else {
                    prev->sibling = degreeTable[i];
                }
            }
        }
    }
}


void insert(BinomialHeap *heap, int key) {
    BinoNode *newNode = createNode(key);
    BinomialHeap *newHeap = createHeap();
    newHeap->head = newNode;
    
    BinomialHeap *merged = mergeHeaps(heap, newHeap);
    heap->head = merged->head;
    consolidate(heap);
}


void displayTree(BinoNode *node, int level) {
    if (node == NULL)
        return;
    
    
    for (int i = 0; i < level; i++)
        printf("  ");
    
    printf("[Key: %d, Degree: %d]\n", node->key, node->degree);
    
    
    BinoNode *child = node->child;
    while (child != NULL) {
        displayTree(child, level + 1);
        child = child->sibling;
    }
}


void display(BinomialHeap *heap) {
    if (heap->head == NULL) {
        printf("Heap is empty.\n");
        return;
    }
    
    printf("\n===== Binomial Heap Structure =====\n");
    BinoNode *curr = heap->head;
    int treeNum = 1;
    
    while (curr != NULL) {
        printf("Tree %d (Degree %d):\n", treeNum, curr->degree);
        displayTree(curr, 1);
        printf("\n");
        curr = curr->sibling;
        treeNum++;
    }
    printf("===================================\n\n");
}


int findMin(BinomialHeap *heap) {
    if (heap->head == NULL) {
        printf("Heap is empty.\n");
        return -1;
    }
    
    int minKey = heap->head->key;
    BinoNode *curr = heap->head->sibling;
    
    while (curr != NULL) {
        if (curr->key < minKey)
            minKey = curr->key;
        curr = curr->sibling;
    }
    
    return minKey;
}


int main(void) {
    BinomialHeap *heap = createHeap();
    int choice, key;
    
    printf("===== Binomial Heap Implementation =====\n\n");
    
    while (1) {
        printf("--- Binomial Heap Menu ---\n");
        printf("1. Insert a key\n");
        printf("2. Display heap structure\n");
        printf("3. Find minimum key\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Enter key to insert: ");
                scanf("%d", &key);
                insert(heap, key);
                printf("Inserted %d\n", key);
                break;
            
            case 2:
                display(heap);
                break;
            
            case 3: {
                int min = findMin(heap);
                if (min != -1)
                    printf("Minimum key: %d\n", min);
                break;
            }
            
            case 4:
                printf("Exiting...\n");
                return 0;
            
            default:
                printf("Invalid choice\n");
        }
    }
    
    return 0;
}
