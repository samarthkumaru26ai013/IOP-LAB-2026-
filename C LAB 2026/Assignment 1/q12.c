#include <stdio.h>

int main(void) {
    char ch;
    printf("Enter a character: ");
    if (scanf(" %c", &ch) != 1) return 1;

    printf("ASCII value of '%c' = %d\n", ch, (int)ch);
    return 0;
}
