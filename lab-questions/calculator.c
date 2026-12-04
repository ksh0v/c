// Lab 8: Perform a basic arithmetic operation using switch-case.
#include <stdio.h>

int main() {
    int first, second;
    char operator;

    printf("Enter two numbers and an operator (+, -, *, /): ");
    scanf("%d %d %c", &first, &second, &operator);

    switch (operator) {
        case '+':
            printf("Result: %d\n", first + second);
            break;
        case '-':
            printf("Result: %d\n", first - second);
            break;
        case '*':
            printf("Result: %d\n", first * second);
            break;
        case '/':
            if (second == 0)
                printf("Cannot divide by zero.\n");
            else
                printf("Result: %d\n", first / second);
            break;
        default:
            printf("Invalid operator.\n");
    }
    return 0;
}
