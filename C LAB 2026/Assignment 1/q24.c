#include <stdio.h>

int main(void) {
    double x, y;
    int n;
    printf("Enter x and integer n: ");
    if (scanf("%lf %d", &x, &n) != 2) return 1;

    if (n == 1) {
        y = 1.0 + x;
    } else if (n == 2) {
        y = 1.0 + (x / n);
    } else if (n == 3) {
        double p = 1.0;
        for (int i = 0; i < n; i++) p *= x;
        y = 1.0 + p;
    } else {
        y = 1.0 + (n * x);
    }

    printf("Y(%.2lf, %d) = %.4lf\n", x, n, y);
    return 0;
}
