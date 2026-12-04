#include <stdio.h>
int main(void) {
    long long x, *px = &x;
    printf("Enter number: "); if (scanf("%lld", &x) != 1) return 1;
    printf("Square = %lld, Cube = %lld\n", (*px) * (*px), (*px) * (*px) * (*px));
    return 0;
}
