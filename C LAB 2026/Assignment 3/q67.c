#include <stdio.h>
int arr_max(int a[], int n) {
    int m = a[0];
    for (int i = 1; i < n; i++) if (a[i] > m) m = a[i];
    return m;
}
int main(void) {
    int n; printf("Enter N: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int a[n]; printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) if (scanf("%d", &a[i]) != 1) return 1;
    printf("Max = %d\n", arr_max(a, n)); return 0;
}
