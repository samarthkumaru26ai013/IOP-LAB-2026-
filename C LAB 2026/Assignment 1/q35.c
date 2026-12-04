#include <stdio.h>
int main(void) {
    long long n;
    printf("Enter N: ");
    if (scanf("%lld", &n) != 1) return 1;
    if (n < 0) n = -n;
    while (n >= 10) {
        long long s = 0;
        while (n > 0) { s += n % 10; n /= 10; }
        n = s;
    }
    printf("Single digit sum = %lld\n", n);
    return 0;
}
