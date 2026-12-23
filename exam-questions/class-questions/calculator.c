#include <stdio.h>

int main(void)
{
    double first, second;
    double result;
    char operator;

    printf("Enter an expression (number operator number): ");
    if (scanf("%lf %c %lf", &first, &operator, &second) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (operator) {
        case '+':
            result = first + second;
            break;
        case '-':
            result = first - second;
            break;
        case '*':
            result = first * second;
            break;
        case '/':
            if (second == 0) {
                printf("Cannot divide by zero.\n");
                return 1;
            }
            result = first / second;
            break;
        default:
            printf("Invalid operator.\n");
            return 1;
    }

    printf("%.2f\n", result);
    return 0;
}
