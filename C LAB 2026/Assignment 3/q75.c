#include <stdio.h>
int main(void) {
    char a[256], b[256]; int i = 0;
    printf("Enter first string: "); scanf(" %255[^\n]", a);
    printf("Enter second string: "); scanf(" %255[^\n]", b);
    while (a[i] != '\0' && b[i] != '\0' && a[i] == b[i]) i++;
    int diff = (unsigned char)a[i] - (unsigned char)b[i];
    if (diff == 0) printf("Strings are equal\n");
    else printf("Strings differ (diff = %d)\n", diff);
    return 0;
}
