#include <stdio.h>
int main(void) {
    int n;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    for (int i = 1; i <= n; i++) if (n % i == 0) printf("%d ", i);
    printf("\n");
    return 0;
}
