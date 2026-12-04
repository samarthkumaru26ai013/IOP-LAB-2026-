#include <stdio.h>
int is_vowel(char c) {
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U';
}
int main(void) {
    char ch; printf("Enter character: ");
    if (scanf(" %c", &ch) != 1) return 1;
    printf("%c is %s\n", ch, is_vowel(ch) ? "a Vowel" : "not a Vowel");
    return 0;
}
