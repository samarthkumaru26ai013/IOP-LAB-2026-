#include <stdio.h>
int main(void) {
    int a[10], odd = 0;
    printf("Enter 10 integers: ");
    for (int i = 0; i < 10; i++) { if (scanf("%d", &a[i]) != 1) return 1; if (a[i] % 2 != 0) odd++; }
    printf("Total odd elements = %d\nTotal elements = 10\n", odd);
    return 0;
}
