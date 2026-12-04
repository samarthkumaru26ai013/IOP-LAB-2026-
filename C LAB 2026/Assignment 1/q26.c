#include <stdio.h>

int main(void) {
    int n, odd_sum = 0, even_sum = 0;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1) return 1;

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) even_sum += i;
        else odd_sum += i;
    }

    printf("Sum of odd numbers (1 to %d) = %d\n", n, odd_sum);
    printf("Sum of even numbers (1 to %d) = %d\n", n, even_sum);
    return 0;
}
