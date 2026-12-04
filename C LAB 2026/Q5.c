#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char s[100];fgets(s,100,stdin);int l=0,u=0,d=0,x=0;for(int i=0;s[i] && s[i]!='\n';i++){if(islower(s[i]))l++;else if(isupper(s[i]))u++;else if(isdigit(s[i]))d++;else x++;}printf("Lower = %d Upper = %d Digits = %d Special = %d",l,u,d,x);
    return 0;
}
