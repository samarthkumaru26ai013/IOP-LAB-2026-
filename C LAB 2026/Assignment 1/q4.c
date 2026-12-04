#include <stdio.h>

int main(void) {
    float fahrenheit, centigrade;
    printf("Enter temperature in Fahrenheit: ");
    if (scanf("%f", &fahrenheit) != 1) return 1;

    centigrade = (fahrenheit - 32.0f) * 5.0f / 9.0f;
    printf("Temperature in Centigrade = %.2f\n", centigrade);
    return 0;
}
