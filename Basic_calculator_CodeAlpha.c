#include <stdio.h>

int main(void) {
    char op;
    double a, b;

    printf("Simple Calculator\n");
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter first number: ");
    scanf("%lf", &a);
    printf("Enter second number: ");
    scanf("%lf", &b);

    switch (op) {
        case '+':
            printf("Result: %.2f\n", a + b);
            break;
        case '-':
            printf("Result: %.2f\n", a - b);
            break;
        case '*':
            printf("Result: %.2f\n", a * b);
            break;
        case '/':
            if (b == 0.0) {
                printf("Error: Cannot divide by zero.\n");
            } else {
                printf("Result: %.2f\n", a / b);
            }
            break;
        default:
            printf("Invalid operator.\n");
            break;
    }

    return 0;
}