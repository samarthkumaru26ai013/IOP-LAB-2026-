#include <stdio.h>
int main(void) {
    char src[256], dst[256], *ps = src, *pd = dst;
    int len = 0;
    printf("Enter string: "); scanf(" %255[^\n]", src);
    while (*(ps + len) != '\0') len++;
    for (int i = 0; i < len; i++) *(pd + i) = *(ps + (len - 1 - i));
    *(pd + len) = '\0';
    printf("Reversed copy: %s\n", dst); return 0;
}
