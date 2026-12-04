#include <stdio.h>
int main(void) {
    char s[256], old_c, new_c;
    printf("Enter string: "); scanf(" %255[^\n]", s);
    printf("Char to replace and new char: "); scanf(" %c %c", &old_c, &new_c);
    for (int i = 0; s[i] != '\0'; i++) if (s[i] == old_c) s[i] = new_c;
    printf("Updated: %s\n", s); return 0;
}
