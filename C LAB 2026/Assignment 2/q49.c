#include <stdio.h>
int main(void) {
    int n;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int a[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) if (scanf("%d", &a[i]) != 1) return 1;
    for (int i = 0; i < n - 1; i++) {
        int min_i = i;
        for (int j = i + 1; j < n; j++) if (a[j] < a[min_i]) min_i = j;
        int t = a[i]; a[i] = a[min_i]; a[min_i] = t;
    }
    printf("Sorted: "); for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
