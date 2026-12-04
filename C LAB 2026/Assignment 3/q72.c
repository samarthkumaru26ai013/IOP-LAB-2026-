#include <stdio.h>
int main(void) {
    char s[256]; int len = 0; printf("Enter string: ");
    if (scanf(" %255[^\n]", s) != 1) return 1;
    while (s[len] != '\0') len++;
    printf("Length = %d\n", len); return 0;
}
