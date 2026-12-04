#include <stdio.h>
int main(void) {
    int n, x, min_v, max_v;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &x) != 1) return 1;
        if (i == 0) { min_v = max_v = x; }
        else { if (x < min_v) min_v = x; if (x > max_v) max_v = x; }
    }
    printf("Max = %d, Min = %d\n", max_v, min_v);
    return 0;
}
