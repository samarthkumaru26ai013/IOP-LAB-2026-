#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char s[100],c;scanf("%99s %c",s,&c);puts(strchr(s,c)?"Present":"Not present");
    return 0;
}
