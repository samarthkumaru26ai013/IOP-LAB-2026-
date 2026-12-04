#include <stdio.h>

int main(void) {
    int base, exp;
    long long result = 1LL;
    printf("Enter base and non-negative exponent: ");
    if (scanf("%d %d", &base, &exp) != 2 || exp < 0) return 1;

    for (int i = 0; i < exp; i++) {
        result *= base;
    }

    printf("%d ^ %d = %lld\n", base, exp, result);
    return 0;
}
