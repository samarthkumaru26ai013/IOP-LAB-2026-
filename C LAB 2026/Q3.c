#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int vowel(char c){return strchr("aeiouAEIOU",c)!=NULL && c!=0;}
int main() {
    char s[100];fgets(s,100,stdin);int n=0;for(int i=0;s[i];i++)if(vowel(s[i]))n++;printf("%d",n);
    return 0;
}
