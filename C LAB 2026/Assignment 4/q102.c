#include <stdio.h>
int main(void) {
    char fname[128]; int ch, chars = 0, words = 0, lines = 0, in_w = 0;
    printf("Enter text filename: "); scanf(" %127s", fname);
    FILE *fp = fopen(fname, "r");
    if (!fp) { perror("File error"); return 1; }
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') lines++;
        if (ch != ' ' && ch != '\t' && ch != '\n' && !in_w) { in_w = 1; words++; }
        else if (ch == ' ' || ch == '\t' || ch == '\n') in_w = 0;
    }
    fclose(fp);
    printf("Characters=%d Words=%d Lines=%d\n", chars, words, lines); return 0;
}
