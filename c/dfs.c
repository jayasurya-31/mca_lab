#include <stdio.h>
#include <stdlib.h>

#define MAX 10

// Node structure for adjacency list
struct Node {
    int data;
    struct Node* next;
};

// Array of adjacency lists (graph)
struct Node* adjList[MAX];
int visited[MAX];

// Queue for BFS
int queue[MAX], front = -1, rear = -1;

// Function prototypes
void insertEdge(int src, int dest);
void displayGraph(int vertices);
void dfs(int vertex, int vertices);
void bfs(int start, int vertices);
void enqueue(int val);
int dequeue();

int main() {
    int vertices, edges;
    int i, src, dest, start;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    // Initialize adjacency lists
    for (i = 0; i < vertices; i++)
        adjList[i] = NULL;

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    printf("Enter edges (source destination):\n");
    for (i = 0; i < edges; i++) {
        scanf("%d%d", &src, &dest);
        insertEdge(src, dest);
    }

    printf("\nAdjacency List Representation:\n");
    displayGraph(vertices);

    printf("\nEnter starting vertex for traversal: ");
    scanf("%d", &start);

    // DFS
    for (i = 0; i < vertices; i++) visited[i] = 0;
    printf("\nDFS Traversal: ");
    dfs(start, vertices);

    // BFS
    for (i = 0; i < vertices; i++) visited[i] = 0;
    printf("\nBFS Traversal: ");
    bfs(start, vertices);

    return 0;
}

// Function to insert an edge (undirected)
void insertEdge(int src, int dest) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = dest;
    newNode->next = adjList[src];
    adjList[src] = newNode;

    // For undirected graph, insert reverse edge too
    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = src;
    newNode->next = adjList[dest];
    adjList[dest] = newNode;
}

// Display adjacency list
void displayGraph(int vertices) {
    for (int i = 0; i < vertices; i++) {
        struct Node* temp = adjList[i];
        printf("Vertex %d: ", i);
        while (temp) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

// DFS using recursion
void dfs(int vertex, int vertices) {
    struct Node* temp = adjList[vertex];
    printf("%d ", vertex);
    visited[vertex] = 1;

    while (temp) {
        int connected = temp->data;
        if (!visited[connected])
            dfs(connected, vertices);
        temp = temp->next;
    }
}

// BFS using queue
void bfs(int start, int vertices) {
    enqueue(start);
    visited[start] = 1;

    while (front != -1) {
        int vertex = dequeue();
        printf("%d ", vertex);

        struct Node* temp = adjList[vertex];
        while (temp) {
            int connected = temp->data;
            if (!visited[connected]) {
                visited[connected] = 1;
                enqueue(connected);
            }
            temp = temp->next;
        }
    }
}

// Queue functions
void enqueue(int val) {
    if (rear == MAX - 1) return;
    if (front == -1) front = 0;
    queue[++rear] = val;
}

int dequeue() {
    if (front == -1) return -1;
    int val = queue[front];
    if (front == rear)
        front = rear = -1;
    else
        front++;
    return val;
}

