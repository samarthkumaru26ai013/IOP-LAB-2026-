#include <stdio.h>
int main(void) {
    int m[3][3];
    printf("Enter 3x3 matrix: ");
    for (int i = 0; i < 3; i++) for (int j = 0; j < 3; j++) if (scanf("%d", &m[i][j]) != 1) return 1;
    printf("Transpose:\n");
    for (int i = 0; i < 3; i++) { for (int j = 0; j < 3; j++) printf("%d ", m[j][i]); printf("\n"); }
    return 0;
}
