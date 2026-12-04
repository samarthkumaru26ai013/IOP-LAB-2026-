#include <stdio.h>
int main(void) {
    int a[10], sum = 0;
    printf("Enter 10 integers: ");
    for (int i = 0; i < 10; i++) { if (scanf("%d", &a[i]) != 1) return 1; sum += a[i]; }
    printf("Sum = %d\n", sum);
    return 0;
}
