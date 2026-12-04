#include <stdio.h>
int main(void) {
    int n;
    double sum = 0.0, fact = 1.0;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1 || n < 1) return 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
        sum += (double)i / fact;
    }
    printf("Sum = %.6f\n", sum);
    return 0;
}
