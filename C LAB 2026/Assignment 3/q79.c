#include <stdio.h>
int main(void) {
    char s[256]; int v = 0;
    printf("Enter string: "); scanf(" %255[^\n]", s);
    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U') v++;
    }
    printf("Vowels = %d\n", v); return 0;
}
