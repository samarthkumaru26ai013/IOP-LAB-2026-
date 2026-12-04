#include <stdio.h>
struct Employee { int emp_no; char name[80]; float basic_pay; };
int main(void) {
    struct Employee employ[50], *ptr = employ;
    int n; printf("Enter N (<= 50): ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 50) return 1;
    for (int i = 0; i < n; i++) {
        printf("Emp %d (no name basic_pay): ", i + 1);
        scanf("%d %79s %f", &(ptr + i)->emp_no, (ptr + i)->name, &(ptr + i)->basic_pay);
    }
    for (int i = 0; i < n; i++)
        printf("No: %d | Name: %s | Basic Pay: %.2f\n", (ptr + i)->emp_no, (ptr + i)->name, (ptr + i)->basic_pay);
    return 0;
}
