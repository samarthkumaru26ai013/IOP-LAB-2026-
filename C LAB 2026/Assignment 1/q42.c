#include <stdio.h>
int main(void) {
    int n, prime = 1;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1) return 1;
    if (n <= 1) { printf("%d is neither prime nor composite\n", n); return 0; }
    for (int i = 2; i * i <= n; i++) if (n % i == 0) { prime = 0; break; }
    printf("%d is %s\n", n, prime ? "Prime" : "Composite");
    return 0;
}
