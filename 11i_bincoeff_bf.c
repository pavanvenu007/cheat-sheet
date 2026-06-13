#include <stdio.h>

int bfBinomial(int n, int k) {
    if (k == 0 || k == n)
        return 1;
    return bfBinomial(n - 1, k - 1) + bfBinomial(n - 1, k);
}

int main() {
    int n, k;

    printf("Enter values for n and k (n > k): ");
    scanf("%d %d", &n, &k);

    if (n < k) {
        printf("Invalid input constraints\n");
        return 0;
    }

    printf("Brute Force Result: %d\n", bfBinomial(n, k));
    return 0;
}