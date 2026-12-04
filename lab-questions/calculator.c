// Lab 8: Perform a basic arithmetic operation using switch-case.
#include <stdio.h>

int main(void) {
    double first, second;
    char operator;

    printf("Enter an expression (for example, 12 + 3): ");
    if (scanf("%lf %c %lf", &first, &operator, &second) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (operator) {
        case '+':
            printf("Result: %.2f\n", first + second);
            break;
        case '-':
            printf("Result: %.2f\n", first - second);
            break;
        case '*':
            printf("Result: %.2f\n", first * second);
            break;
        case '/':
            if (second == 0.0) {
                printf("Error: division by zero is not allowed.\n");
                return 1;
            }
            printf("Result: %.2f\n", first / second);
            break;
        default:
            printf("Unsupported operator. Use +, -, *, or /.\n");
            return 1;
    }

    return 0;
}
