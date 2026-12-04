#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int r1, c1, r2, c2;
    printf("Enter rows and cols of A and B (c1 == r2): ");
    if (scanf("%d %d %d %d", &r1, &c1, &r2, &c2) != 4 || c1 != r2) return 1;
    int *a = malloc((size_t)r1 * c1 * sizeof(int));
    int *b = malloc((size_t)r2 * c2 * sizeof(int));
    int *c = calloc((size_t)r1 * c2, sizeof(int));
    printf("Enter A: "); for (int i = 0; i < r1 * c1; i++) scanf("%d", a + i);
    printf("Enter B: "); for (int i = 0; i < r2 * c2; i++) scanf("%d", b + i);
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
            for (int k = 0; k < c1; k++) *(c + i * c2 + j) += (*(a + i * c1 + k)) * (*(b + k * c2 + j));
    printf("Product:\n");
    for (int i = 0; i < r1; i++) { for (int j = 0; j < c2; j++) printf("%d ", *(c + i * c2 + j)); printf("\n"); }
    free(a); free(b); free(c);
    return 0;
}
