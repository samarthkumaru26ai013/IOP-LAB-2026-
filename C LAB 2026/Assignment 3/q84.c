#include <stdio.h>
#include <string.h>
int main(void) {
    char s[256]; int pal = 1; printf("Enter string: "); scanf(" %255[^\n]", s);
    size_t n = strlen(s);
    for (size_t i = 0; i < n / 2; i++) if (s[i] != s[n - 1 - i]) { pal = 0; break; }
    printf("%s is %s\n", s, pal ? "Palindrome" : "Not Palindrome"); return 0;
}
