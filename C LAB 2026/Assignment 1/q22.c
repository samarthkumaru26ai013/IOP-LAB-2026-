#include <stdio.h>

int main(void) {
    int n;
    unsigned long long fact = 1ULL;
    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;

    for (int i = 1; i <= n; i++) {
        fact *= (unsigned long long)i;
    }

    printf("Factorial of %d = %llu\n", n, fact);
    return 0;
}
