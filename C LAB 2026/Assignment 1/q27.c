#include <stdio.h>

int main(void) {
    int n, is_prime = 1;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) return 1;

    if (n <= 1) {
        is_prime = 0;
    } else {
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                is_prime = 0;
                break;
            }
        }
    }

    printf("%d is %s\n", n, is_prime ? "Prime" : "Not Prime");
    return 0;
}
