#include <stdio.h>
int main(void) {
    char name[128]; printf("Enter your name: "); scanf(" %127[^\n]", name);
    printf("ASCII codes: ");
    for (int i = 0; name[i] != '\0'; i++) printf("%d ", (int)(unsigned char)name[i]);
    printf("\n"); return 0;
}
