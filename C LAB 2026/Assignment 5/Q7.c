#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char s[100];scanf("%99s",s);for(int i=0;s[i];i++)for(int j=i+1;s[j];j++)if(s[i]>s[j]){char t=s[i];s[i]=s[j];s[j]=t;}puts(s);
    return 0;
}
