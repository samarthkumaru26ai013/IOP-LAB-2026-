#include <stdio.h>

int main(void) {
    int n, temp, rev = 0;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) return 1;

    temp = n;
    while (temp != 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
    }

    printf("%d is %s\n", n, (rev == n) ? "a Palindrome" : "not a Palindrome");
    return 0;
}
