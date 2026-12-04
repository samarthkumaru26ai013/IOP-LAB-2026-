#include <stdio.h>

int main(void) {
    int a, b;
    char choice;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) return 1;
    printf("Choose operation (+, -, *, /, %%): ");
    if (scanf(" %c", &choice) != 1) return 1;

    switch (choice) {
        case '+': printf("Sum = %d\n", a + b); break;
        case '-': printf("Difference = %d\n", a - b); break;
        case '*': printf("Product = %d\n", a * b); break;
        case '/':
            if (b != 0) printf("Quotient = %d\n", a / b);
            else printf("Cannot divide by zero\n");
            break;
        case '%':
            if (b != 0) printf("Remainder = %d\n", a % b);
            else printf("Cannot divide by zero\n");
            break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
