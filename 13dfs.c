#include <stdio.h>

int visited[10] = {0};

int DFS(int n, int adj[10][10], int vertex) {
    visited[vertex] = 1;
    printf("%d ", vertex);

    for (int i = 0; i < n; i++) {
        if (adj[vertex][i] == 1 && !visited[i])
            DFS(n, adj, i);
    }

    return 0;
}

int main() {
    int n, adj[10][10], start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("DFS Traversal: ");
    DFS(n, adj, start);
    printf("\n");

    return 0;
}