#include <stdio.h>

int main(void) {
    float base, height, area;
    printf("Enter base and height: ");
    if (scanf("%f %f", &base, &height) != 2) return 1;

    area = 0.5f * base * height;
    printf("Area of triangle = %.2f\n", area);
    return 0;
}
