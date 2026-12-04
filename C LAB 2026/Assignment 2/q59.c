#include <stdio.h>
int main(void) {
    int n, key, count = 0;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int a[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) if (scanf("%d", &a[i]) != 1) return 1;
    printf("Enter element to count: ");
    if (scanf("%d", &key) != 1) return 1;
    for (int i = 0; i < n; i++) if (a[i] == key) count++;
    printf("Occurrence of %d = %d\n", key, count);
    return 0;
}
