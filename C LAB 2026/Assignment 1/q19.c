#include <stdio.h>

int main(void) {
    char ch;
    printf("Enter a character: ");
    if (scanf(" %c", &ch) != 1) return 1;

    printf("%s\n", (ch >= 'a' && ch <= 'z') ? "Small case letter" : "Not a small case letter");
    return 0;
}
