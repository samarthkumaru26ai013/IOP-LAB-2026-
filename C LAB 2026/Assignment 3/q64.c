#include <stdio.h>
void print_fib(int n) {
    long long a = 0, b = 1, c;
    printf("First %d Fibonacci numbers: ", n);
    for (int i = 0; i < n; i++) { printf("%lld ", a); c = a + b; a = b; b = c; }
    printf("\n");
}
int main(void) {
    int tests[] = {5, 10, 15};
    for (int i = 0; i < 3; i++) print_fib(tests[i]);
    return 0;
}
