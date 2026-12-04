#include <stdio.h>
int main(void) {
    char a[256], b[256]; int i = 0; printf("Enter string: ");
    if (scanf(" %255[^\n]", a) != 1) return 1;
    while (a[i] != '\0') { b[i] = a[i]; i++; }
    b[i] = '\0';
    printf("Copied string: %s\n", b); return 0;
}
