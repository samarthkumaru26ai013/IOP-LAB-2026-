#include <stdio.h>

int main(void) {
    float m, p, c, e, cm;
    printf("Enter M (out of 200), P (out of 200), C (out of 200), E (out of 100): ");
    if (scanf("%f %f %f %f", &m, &p, &c, &e) != 4) return 1;

    cm = (m / 2.0f) + (p / 2.0f) + (c / 2.0f) + e;
    printf("Cut-Off Mark (CM) = %.2f\n", cm);
    return 0;
}
