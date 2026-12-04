#include <stdio.h>
int main(void) {
    char s[256]; int lo = 0, up = 0, dig = 0, sp = 0;
    printf("Enter text: "); scanf(" %255[^\n]", s);
    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (c >= 'a' && c <= 'z') lo++;
        else if (c >= 'A' && c <= 'Z') up++;
        else if (c >= '0' && c <= '9') dig++;
        else sp++;
    }
    printf("Lower=%d Upper=%d Digits=%d Special=%d\n", lo, up, dig, sp);
    return 0;
}
