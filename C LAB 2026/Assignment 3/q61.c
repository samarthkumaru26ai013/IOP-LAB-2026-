#include <stdio.h>
int is_palindrome(int n) {
    int t = n, r = 0;
    while (t != 0) { r = r * 10 + (t % 10); t /= 10; }
    return r == n;
}
int main(void) {
    int n; printf("Enter number: ");
    if (scanf("%d", &n) != 1) return 1;
    printf("%d is %s\n", n, is_palindrome(n) ? "Palindrome" : "Not Palindrome");
    return 0;
}
