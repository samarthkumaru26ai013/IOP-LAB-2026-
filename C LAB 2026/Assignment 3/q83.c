#include <stdio.h>
#include <string.h>
int main(void) {
    char s[256]; printf("Enter string: "); scanf(" %255[^\n]", s);
    size_t n = strlen(s);
    for (size_t i = 0; i < n; i++)
        for (size_t j = i + 1; j < n; j++)
            if (s[i] > s[j]) { char t = s[i]; s[i] = s[j]; s[j] = t; }
    printf("Sorted: %s\n", s); return 0;
}
