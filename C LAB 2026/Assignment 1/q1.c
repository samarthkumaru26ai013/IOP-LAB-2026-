#include <stdio.h>

int main(void) {
    float principal, rate, time, si;
    printf("Enter principal, rate, and time: ");
    if (scanf("%f %f %f", &principal, &rate, &time) != 3) return 1;

    si = (principal * rate * time) / 100.0f;
    printf("Simple Interest = %.2f\n", si);
    return 0;
}
