#include <stdio.h>

int prims(int n, int cost[10][10]) {
    int visited[10] = {0}, num_edges = 0, min_cost = 0;
    visited[0] = 1;

    while (num_edges < n - 1) {
        int min = 999, u = -1, v = -1;

        for (int i = 0; i < n; i++) {
            if (visited[i]) {
                for (int j = 0; j < n; j++) {
                    if (!visited[j] && cost[i][j] < min) {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if (v != -1) {
            printf("Edge (%d -> %d) cost: %d\n", u, v, min);
            min_cost += min;
            visited[v] = 1;
            num_edges++;
        }
    }

    printf("Total Minimum Cost: %d\n", min_cost);
    return 0;
}

int main() {
    int n = 4;
    int cost[10][10] = {
        {999,   2,   9, 999},
        {  2, 999,   6,   5},
        {  9,   6, 999,   3},
        {999,   5,   3, 999}
    };

    prims(n, cost);
    return 0;
}