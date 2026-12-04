#include <stdio.h>
#include <limits.h>
int main(void) {
    int n, x, max1 = INT_MIN, max2 = INT_MIN;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1 || n < 2) return 1;
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &x) != 1) return 1;
        if (x > max1) { max2 = max1; max1 = x; }
        else if (x > max2 && x != max1) { max2 = x; }
    }
    printf("Max = %d\n", max1);
    if (max2 == INT_MIN) printf("Second Max = None (all equal)\n");
    else printf("Second Max = %d\n", max2);
    return 0;
}
