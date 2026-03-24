#include <stdio.h>
#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int stack[MAX];
int top = -1;

void topoSort(int node, int n) {
    visited[node] = 1;

    for (int i = 0; i < n; i++)
        if (graph[node][i] == 1 && !visited[i])
            topoSort(i, n);

    stack[++top] = node; // push to stack after visiting all neighbors
}

int main() {
    int n, edges;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    // initialize matrix
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            graph[i][j] = 0;

    printf("Enter number of directed edges: ");
    scanf("%d", &edges);

    printf("Enter edges in format: source destination\n");
    for (int i = 0; i < edges; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        graph[u][v] = 1; // directed edge
    }

    for (int i = 0; i < n; i++)
        if (!visited[i])
            topoSort(i, n);

    printf("\nTopological order:\n");
    while (top >= 0)
        printf("%d ", stack[top--]);
    printf("\n");

    return 0;
}
