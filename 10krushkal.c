#include <stdio.h>

int parent[10];

int find(int i) {
    while (parent[i])
        i = parent[i];
    return i;
}

int uni(int i, int j) {
    if (i != j) {
        parent[j] = i;
        return 1;
    }
    return 0;
}

int kruskals(int n, int cost[10][10]) {
    int ne = 0, min_cost = 0, u, v, a, b;

    for (int i = 0; i < n; i++)
        parent[i] = 0;

    while (ne < n - 1) {
        int min = 999;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (cost[i][j] < min) {
                    min = cost[i][j];
                    a = u = i;
                    b = v = j;
                }
            }
        }

        u = find(u);
        v = find(v);

        if (uni(u, v)) {
            printf("Edge (%d -> %d) cost: %d\n", a, b, min);
            min_cost += min;
            ne++;
        }

        cost[a][b] = cost[b][a] = 999;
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

    kruskals(n, cost);
    return 0;
}