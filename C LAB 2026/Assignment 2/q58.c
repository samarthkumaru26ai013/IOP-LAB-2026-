#include <stdio.h>
int main(void) {
    int n, key, found = -1;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int a[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) if (scanf("%d", &a[i]) != 1) return 1;
    printf("Enter element to search: ");
    if (scanf("%d", &key) != 1) return 1;
    for (int i = 0; i < n; i++) if (a[i] == key) { found = i; break; }
    if (found != -1) printf("Element found at index %d\n", found);
    else printf("Element not found\n");
    return 0;
}
