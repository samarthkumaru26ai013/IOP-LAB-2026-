#include <stdio.h>
#include <string.h>
int main(void) {
    char s1[128], s2[128], cp[128], cat[256], rev[128];
    printf("Enter string 1: "); scanf(" %127[^\n]", s1);
    printf("Enter string 2: "); scanf(" %127[^\n]", s2);
    printf("Len1 = %zu, Len2 = %zu\n", strlen(s1), strlen(s2));
    strcpy(cp, s1);
    strcpy(cat, s1); strcat(cat, s2);
    strcpy(rev, s1);
    for (size_t i = 0, j = strlen(rev); i < j; i++, j--) { char t = rev[i]; rev[i] = rev[j - 1]; rev[j - 1] = t; }
    printf("Copy = %s | Concat = %s | Cmp = %d | Rev1 = %s\n", cp, cat, strcmp(s1, s2), rev);
    return 0;
}
