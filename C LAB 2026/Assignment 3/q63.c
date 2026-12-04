#include <stdio.h>
void exchange(int *x, int *y) { int t = *x; *x = *y; *y = t; }
int main(void) {
    int x, y; printf("Enter X and Y: ");
    if (scanf("%d %d", &x, &y) != 2) return 1;
    exchange(&x, &y);
    printf("After exchange: X = %d, Y = %d\n", x, y); return 0;
}
