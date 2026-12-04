#include <stdio.h>

int main(void) {
    double a, b;
    char op;
    printf("Enter expression (e.g., 12 + 5): ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) return 1;

    switch (op) {
        case '+': printf("Result = %.2lf\n", a + b); break;
        case '-': printf("Result = %.2lf\n", a - b); break;
        case '*': printf("Result = %.2lf\n", a * b); break;
        case '/':
            if (b != 0.0) printf("Result = %.2lf\n", a / b);
            else printf("Division by zero error\n");
            break;
        default: printf("Invalid operator\n");
    }
    return 0;
}
