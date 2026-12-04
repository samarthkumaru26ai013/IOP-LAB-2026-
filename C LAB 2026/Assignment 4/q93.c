#include <stdio.h>
int main(void) {
    char s[256], *p = s; int words = 0, in_w = 0;
    printf("Enter string: "); scanf(" %255[^\n]", s);
    while (*p != '\0') {
        if (*p != ' ' && *p != '\t' && !in_w) { in_w = 1; words++; }
        else if (*p == ' ' || *p == '\t') in_w = 0;
        p++;
    }
    printf("Words = %d\n", words); return 0;
}
