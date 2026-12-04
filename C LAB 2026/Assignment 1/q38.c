#include <stdio.h>
int main(void) {
    long long n;
    printf("Enter max limit N: ");
    if (scanf("%lld", &n) != 1) return 1;
    for (long long i = 1; i * i <= n; i++) printf("%lld ", i * i);
    printf("\n");
    return 0;
}
