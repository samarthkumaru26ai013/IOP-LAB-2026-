#include <stdio.h>
unsigned long long fact(int k) {
    unsigned long long f = 1;
    for (int i = 2; i <= k; i++) f *= (unsigned long long)i;
    return f;
}
int main(void) {
    int n, r; printf("Enter n and r (n >= r >= 0): ");
    if (scanf("%d %d", &n, &r) != 2 || n < r || r < 0) return 1;
    printf("nCr = %llu\n", fact(n) / (fact(r) * fact(n - r)));
    return 0;
}
