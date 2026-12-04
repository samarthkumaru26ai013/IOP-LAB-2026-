#include <stdio.h>
void check_even_odd(int n) { printf("%d is %s\n", n, (n % 2 == 0) ? "Even" : "Odd"); }
int main(void) {
    int n; printf("Enter number: ");
    if (scanf("%d", &n) != 1) return 1;
    check_even_odd(n); return 0;
}
