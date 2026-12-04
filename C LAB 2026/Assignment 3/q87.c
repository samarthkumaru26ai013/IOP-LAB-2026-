#include <stdio.h>
#include <string.h>
int main(void) {
    int n; printf("Enter number of names: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    char names[n][100], t[100];
    for (int i = 0; i < n; i++) scanf(" %99[^\n]", names[i]);
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (strcmp(names[i], names[j]) > 0) { strcpy(t, names[i]); strcpy(names[i], names[j]); strcpy(names[j], t); }
    for (int i = 0; i < n; i++) printf("%s\n", names[i]);
    return 0;
}
