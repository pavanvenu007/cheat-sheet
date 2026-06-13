#include <stdio.h>

long int factorial(int n) {
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

int main() {
    int n;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n < 0)
        printf("Invalid input!\n");
    else
        printf("Factorial of %d = %ld\n", n, factorial(n));

    return 0;
}