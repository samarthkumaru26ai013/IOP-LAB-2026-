#include <stdio.h>
#include <string.h>
int main(void) {
    int n; printf("Enter N: "); if (scanf("%d", &n) != 1 || n <= 0) return 1;
    char s[n][100], *p[n];
    for (int i = 0; i < n; i++) { scanf(" %99[^\n]", s[i]); p[i] = s[i]; }
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (strcmp(p[i], p[j]) > 0) { char *t = p[i]; p[i] = p[j]; p[j] = t; }
    for (int i = 0; i < n; i++) printf("%s\n", p[i]);
    return 0;
}
