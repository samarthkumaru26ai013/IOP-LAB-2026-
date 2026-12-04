#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char s[100];scanf("%99s",s);int n=strlen(s),ok=1;for(int i=0;i<n/2;i++)if(s[i]!=s[n-1-i])ok=0;puts(ok?"Palindrome":"Not palindrome");
    return 0;
}
