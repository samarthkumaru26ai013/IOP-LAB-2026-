#include <stdio.h>
int main(void) {
    double sales, comm;
    printf("Enter sales amount: ");
    if (scanf("%lf", &sales) != 1 || sales < 0) return 1;
    if (sales <= 500) comm = 0.05 * sales;
    else if (sales <= 2000) comm = 35.0 + 0.10 * (sales - 500.0);
    else if (sales <= 5000) comm = 185.0 + 0.12 * (sales - 2000.0);
    else comm = 0.125 * sales;
    printf("Commission = %.2f\n", comm);
    return 0;
}
