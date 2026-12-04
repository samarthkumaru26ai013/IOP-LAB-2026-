#include <stdio.h>
#define MAX_TWO(a, b) ((a) > (b) ? (a) : (b))
int main(void) {
    int a, b; printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) return 1;
    printf("Biggest = %d\n", MAX_TWO(a, b)); return 0;
}
