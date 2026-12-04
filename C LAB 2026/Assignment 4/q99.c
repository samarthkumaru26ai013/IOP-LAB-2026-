#include <stdio.h>
int main(void) {
    char fname[128]; int ch, v = 0;
    printf("Enter text filename: "); scanf(" %127s", fname);
    FILE *fp = fopen(fname, "r");
    if (!fp) { perror("File error"); return 1; }
    while ((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') v++;
    }
    fclose(fp);
    printf("\nTotal vowels in file = %d\n", v); return 0;
}
