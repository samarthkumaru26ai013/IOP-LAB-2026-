#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char a[200],b[100],c[200];scanf("%99s%99s",a,b);printf("Length = %zu\n",strlen(a));strcpy(c,a);printf("Copy = %s\n",c);printf("Compare = %d\n",strcmp(a,b));strcat(c,b);printf("Concatenate = %s\n",c);printf("Reverse = ");for(int i=strlen(a)-1;i>=0;i--)printf("%c",a[i]);
    return 0;
}
