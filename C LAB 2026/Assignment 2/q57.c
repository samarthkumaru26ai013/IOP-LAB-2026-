#include <stdio.h>
int main(void) {
    int a[3][3], b[3][3], c[3][3] = {0};
    printf("Enter matrix A (3x3): ");
    for (int i = 0; i < 3; i++) for (int j = 0; j < 3; j++) if (scanf("%d", &a[i][j]) != 1) return 1;
    printf("Enter matrix B (3x3): ");
    for (int i = 0; i < 3; i++) for (int j = 0; j < 3; j++) if (scanf("%d", &b[i][j]) != 1) return 1;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            for (int k = 0; k < 3; k++) c[i][j] += a[i][k] * b[k][j];
    printf("Product matrix:\n");
    for (int i = 0; i < 3; i++) { for (int j = 0; j < 3; j++) printf("%d ", c[i][j]); printf("\n"); }
    return 0;
}
