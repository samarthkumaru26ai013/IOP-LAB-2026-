#include <stdio.h>
int main(void) {
    int x, sum = 0;
    printf("Enter numbers (negative to stop): ");
    while (scanf("%d", &x) == 1 && x >= 0) sum += x;
    printf("Sum = %d\n", sum);
    return 0;
}
