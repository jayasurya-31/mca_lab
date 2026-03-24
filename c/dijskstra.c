#include <stdio.h>
#define INF 9999
#define MAX 20

void printPath(int parent[], int v) {
    if (parent[v] == -1) {
        printf("%d", v);
        return;
    }
    printPath(parent, parent[v]);
    printf(" -> %d", v);
}

void dijkstra(int graph[MAX][MAX], int n, int start) {
    int distance[MAX], visited[MAX], parent[MAX];
    int count, minDist, nextNode;

    for (int i = 0; i < n; i++) {
        distance[i] = graph[start][i];
        visited[i] = 0;
        parent[i] = (graph[start][i] != INF && i != start) ? start : -1;
    }

    distance[start] = 0;
    visited[start] = 1;
    parent[start] = -1;
    count = 1;

    while (count < n) {
        minDist = INF;
        nextNode = -1;

        for (int i = 0; i < n; i++) {
            if (!visited[i] && distance[i] < minDist) {
                minDist = distance[i];
                nextNode = i;
            }
        }

        if (nextNode == -1)
            break;

        visited[nextNode] = 1;

        for (int i = 0; i < n; i++) {
            if (!visited[i] && minDist + graph[nextNode][i] < distance[i]) {
                distance[i] = minDist + graph[nextNode][i];
                parent[i] = nextNode;
            }
        }

        count++;
    }

    printf("\nShortest distances and paths from vertex %d:\n", start);
    for (int i = 0; i < n; i++) {
        printf("To %d = %d, Path: ", i, distance[i]);
        if (distance[i] == INF) {
            printf("No path");
        } else {
            printPath(parent, i);
        }
        printf("\n");
    }
}

int main() {
    int n, edges, start;
    int graph[MAX][MAX];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            graph[i][j] = (i == j) ? 0 : INF;

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    printf("Enter edges in format: source destination weight\n");
    for (int i = 0; i < edges; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        graph[u][v] = w;
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    dijkstra(graph, n, start);
    return 0;
}
