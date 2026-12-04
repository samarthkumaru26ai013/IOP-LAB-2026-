#include <stdio.h>
int main(void) {
    int a[10], b[10], t;
    printf("Enter 10 integers for array 1: ");
    for (int i = 0; i < 10; i++) if (scanf("%d", &a[i]) != 1) return 1;
    printf("Enter 10 integers for array 2: ");
    for (int i = 0; i < 10; i++) { if (scanf("%d", &b[i]) != 1) return 1; t = a[i]; a[i] = b[i]; b[i] = t; }
    printf("Array 1: "); for (int i = 0; i < 10; i++) printf("%d ", a[i]);
    printf("\nArray 2: "); for (int i = 0; i < 10; i++) printf("%d ", b[i]);
    printf("\n");
    return 0;
}
