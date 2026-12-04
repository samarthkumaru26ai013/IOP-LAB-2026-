#include <stdio.h>
int main(void) {
    char s[256], ch; int found = 0;
    printf("Enter string: "); scanf(" %255[^\n]", s);
    printf("Enter char: "); scanf(" %c", &ch);
    for (int i = 0; s[i] != '\0'; i++) if (s[i] == ch) { found = 1; break; }
    printf("%c is %s in string\n", ch, found ? "present" : "not present");
    return 0;
}
