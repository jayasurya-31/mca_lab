#include<stdio.h>
#include<limits.h>

#define MAX 100
int parent[MAX];

int find(int i){
    while(parent[i]!=i)
        i=parent[i];
    return i;
}

void Union(int i, int j){
    int a=find(i);
    int b=find(j);
    if(a != b){
        parent[a]=b;
    }
}

int main(){
    int n,e,u,v;
    int edges=1;
    printf("Enter number of vertices:");
    scanf("%d",&n);
    int adjM[n][n];
    printf("Enter the adjacency matrix:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&adjM[i][j]);
            if(adjM[i][j]==0)
                adjM[i][j]=INT_MAX;
        }
    }
    for(int i=0;i<n;i++)
        parent[i]=i;

    int minCost=0;
    while(edges < n){
        int min=INT_MAX;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(adjM[i][j]<min){
                    min=adjM[i][j];
                    u=i;
                    v=j;
                }
            }
        }
        if(find(u) != find(v)){
            printf("Edge %d: (%d, %d) cost: %d\n",edges++,u,v,min);
            minCost+=min;
            Union(u,v);
        }
        adjM[u][v]=adjM[v][u]=INT_MAX;
    }
    printf("Minimum cost of spanning tree: %d\n",minCost);
    return 0;
}