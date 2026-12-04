#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char a[10][50],t[50];int n;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%49s",a[i]);for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(strcmp(a[i],a[j])>0){strcpy(t,a[i]);strcpy(a[i],a[j]);strcpy(a[j],t);}for(int i=0;i<n;i++)puts(a[i]);
    return 0;
}
