#include <stdio.h>

int main(void) {
    float basic, hra, da, gross;
    printf("Enter basic salary: ");
    if (scanf("%f", &basic) != 1) return 1;

    hra = 0.20f * basic;
    da = 0.50f * basic;
    gross = basic + hra + da;

    printf("Gross Salary = %.2f\n", gross);
    return 0;
}
