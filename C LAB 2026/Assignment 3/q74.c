#include <stdio.h>
int main(void) {
    char a[256], b[128]; int i = 0, j = 0;
    printf("Enter first string: "); scanf(" %255[^\n]", a);
    printf("Enter second string: "); scanf(" %127[^\n]", b);
    while (a[i] != '\0') i++;
    while (b[j] != '\0') { a[i++] = b[j++]; }
    a[i] = '\0';
    printf("Concatenated: %s\n", a); return 0;
}
