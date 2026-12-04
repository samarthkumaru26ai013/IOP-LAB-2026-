#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char s[100];fgets(s,100,stdin);int n=0,w=0,in=0;for(int i=0;s[i] && s[i]!='\n';i++){n++;if(isspace(s[i]))in=0;else if(!in){w++;in=1;}}printf("Characters = %d Words = %d",n,w);
    return 0;
}
