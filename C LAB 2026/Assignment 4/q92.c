#include <stdio.h>
int main(void) {
    int n; printf("Enter N: "); if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int a[n], *p = a, mx;
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) scanf("%d", p + i);
    mx = *p;
    for (int i = 1; i < n; i++) if (*(p + i) > mx) mx = *(p + i);
    printf("Biggest = %d\n", mx); return 0;
}
