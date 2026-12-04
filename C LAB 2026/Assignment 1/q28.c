#include <stdio.h>

int main(void) {
    int n, temp, digits = 0;
    long long sum = 0LL;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;

    temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0) {
        int rem = temp % 10;
        long long p = 1LL;
        for (int i = 0; i < digits; i++) p *= rem;
        sum += p;
        temp /= 10;
    }

    printf("%d is %s\n", n, (sum == n) ? "an Armstrong number" : "not an Armstrong number");
    return 0;
}
