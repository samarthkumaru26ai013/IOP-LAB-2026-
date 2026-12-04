#include <stdio.h>
int main(void) {
    int n; printf("Enter N: "); if (scanf("%d", &n) != 1 || n <= 0) return 1;
    int a[n], b[n], *pa = a, *pb = b;
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) { scanf("%d", pa + i); *(pb + i) = *(pa + i); }
    printf("Copied: "); for (int i = 0; i < n; i++) printf("%d ", *(pb + i));
    printf("\n"); return 0;
}
