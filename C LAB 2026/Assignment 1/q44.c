#include <stdio.h>
int main(void) {
    double u, amt;
    printf("Enter consumption units: ");
    if (scanf("%lf", &u) != 1 || u < 0) return 1;
    if (u <= 200) amt = 0.50 * u;
    else if (u <= 400) amt = 100.0 + 0.65 * (u - 200.0);
    else if (u <= 600) amt = 230.0 + 0.80 * (u - 400.0);
    else amt = 425.0 + 125.0 * (u - 600.0);
    printf("Amount to be paid = Rs. %.2f\n", amt);
    return 0;
}
