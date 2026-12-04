#include <stdio.h>
int is_armstrong(int n) {
    if (n < 0) return 0;
    int t = n, d = 0; long long s = 0;
    while (t > 0) { d++; t /= 10; }
    t = n;
    while (t > 0) {
        int rem = t % 10; long long p = 1;
        for (int i = 0; i < d; i++) p *= rem;
        s += p; t /= 10;
    }
    return s == n;
}
int main(void) {
    int n; printf("Enter number: ");
    if (scanf("%d", &n) != 1) return 1;
    printf("%d is %s\n", n, is_armstrong(n) ? "Armstrong" : "Not Armstrong");
    return 0;
}
