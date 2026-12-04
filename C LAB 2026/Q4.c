#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char s[100];fgets(s,100,stdin);for(int i=0;s[i];i++)s[i]=toupper(s[i]);puts(s);
    return 0;
}
