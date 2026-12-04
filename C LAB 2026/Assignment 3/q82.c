#include <stdio.h>
int main(void) {
    char s[256]; int chars = 0, words = 0, in_w = 0;
    printf("Enter string: "); scanf(" %255[^\n]", s);
    for (int i = 0; s[i] != '\0'; i++) {
        chars++;
        if (s[i] != ' ' && s[i] != '\t' && !in_w) { in_w = 1; words++; }
        else if (s[i] == ' ' || s[i] == '\t') in_w = 0;
    }
    printf("Characters = %d, Words = %d\n", chars, words); return 0;
}
