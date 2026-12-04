#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char s[100],a,b;scanf("%99s %c %c",s,&a,&b);for(int i=0;s[i];i++)if(s[i]==a)s[i]=b;puts(s);
    return 0;
}
