#include <stdio.h>
int main(void) {
    char s[256], *p = s; int v = 0;
    printf("Enter string: "); scanf(" %255[^\n]", s);
    while (*p != '\0') {
        char c = *p;
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U') v++;
        p++;
    }
    printf("Vowels = %d\n", v); return 0;
}
