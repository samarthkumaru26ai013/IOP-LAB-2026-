#include <stdio.h>
int main(void) {
    char s[256], *p = s; int inc = 0, exc = 0;
    printf("Enter string: "); scanf(" %255[^\n]", s);
    while (*p != '\0') { inc++; if (*p != ' ') exc++; p++; }
    printf("Including spaces = %d, Excluding spaces = %d\n", inc, exc); return 0;
}
