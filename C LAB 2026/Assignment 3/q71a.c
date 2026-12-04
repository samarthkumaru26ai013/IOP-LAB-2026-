#include <stdio.h>
int line_len(const char *s) {
    int l = 0; while (s[l] != '\0') l++; return l;
}
int main(void) {
    char s[256]; printf("Enter a line: ");
    if (!fgets(s, sizeof(s), stdin)) return 1;
    for (int i = 0; s[i]; i++) if (s[i] == '\n') { s[i] = '\0'; break; }
    printf("Length = %d\n", line_len(s)); return 0;
}
