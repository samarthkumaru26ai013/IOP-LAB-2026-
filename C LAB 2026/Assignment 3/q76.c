#include <stdio.h>
int main(void) {
    char s[256]; int n = 0; printf("Enter string: ");
    if (scanf(" %255[^\n]", s) != 1) return 1;
    while (s[n] != '\0') n++;
    for (int i = 0; i < n / 2; i++) { char t = s[i]; s[i] = s[n - 1 - i]; s[n - 1 - i] = t; }
    printf("Reversed: %s\n", s); return 0;
}
