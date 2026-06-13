#include <stdio.h>

int dpBinomial(int n, int k) {
    int C[100][100];

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= (i < k ? i : k); j++) {
            if (j == 0 || j == i)
                C[i][j] = 1;
            else
                C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
        }
    }

    return C[n][k];
}

int main() {
    int n, k;

    printf("Enter values for n and k (n > k): ");
    scanf("%d %d", &n, &k);

    if (n < k) {
        printf("Invalid input constraints\n");
        return 0;
    }

    printf("Dynamic Programming Result: %d\n", dpBinomial(n, k));
    return 0;
}