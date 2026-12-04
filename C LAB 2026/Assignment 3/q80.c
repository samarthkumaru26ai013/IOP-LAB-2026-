#include <stdio.h>
int main(void) {
    char s[256]; printf("Enter lowercase string: ");
    scanf(" %255[^\n]", s);
    for (int i = 0; s[i] != '\0'; i++) if (s[i] >= 'a' && s[i] <= 'z') s[i] = (char)(s[i] - 'a' + 'A');
    printf("Uppercase: %s\n", s); return 0;
}
