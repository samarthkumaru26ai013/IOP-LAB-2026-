#include <stdio.h>
int main(void) {
    int n;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1) return 1;
    for (int i = 1; i <= n; i += 2) printf("%d ", i);
    printf("\n");
    return 0;
}
