#include <stdio.h>
int main(void) {
    int a[10], b[10], c[10];
    printf("Enter 10 integers for array 1: ");
    for (int i = 0; i < 10; i++) if (scanf("%d", &a[i]) != 1) return 1;
    printf("Enter 10 integers for array 2: ");
    for (int i = 0; i < 10; i++) { if (scanf("%d", &b[i]) != 1) return 1; c[i] = a[i] + b[i]; }
    printf("Sum array: ");
    for (int i = 0; i < 10; i++) printf("%d ", c[i]);
    printf("\n");
    return 0;
}
