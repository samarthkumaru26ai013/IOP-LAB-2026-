#include <stdio.h>
int main(void) {
    int m[3][3], mx, mn;
    printf("Enter 3x3 matrix: ");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            if (scanf("%d", &m[i][j]) != 1) return 1;
            if (i == 0 && j == 0) mx = mn = m[i][j];
            else { if (m[i][j] > mx) mx = m[i][j]; if (m[i][j] < mn) mn = m[i][j]; }
        }
    printf("Max = %d, Min = %d\n", mx, mn);
    return 0;
}
