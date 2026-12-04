// Lab 4: Demonstrate arithmetic, relational, logical, assignment,
// increment, and decrement operators.
#include <stdio.h>

int main(void) {
    int a, b, assigned;

    printf("Enter two integers (the second must not be zero): ");
    if (scanf("%d %d", &a, &b) != 2 || b == 0) {
        printf("Invalid input. Enter two integers and make the second nonzero.\n");
        return 1;
    }

    printf("Arithmetic operators:\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    printf("\nRelational operators (1 means true, 0 means false):\n");
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);

    printf("\nLogical operators:\n");
    printf("(a > 0) && (b > 0): %d\n", (a > 0) && (b > 0));
    printf("(a > 0) || (b > 0): %d\n", (a > 0) || (b > 0));
    printf("!(a > 0): %d\n", !(a > 0));

    printf("\nAssignment operators:\n");
    assigned = a;
    printf("assigned = a: %d\n", assigned);
    assigned += b;
    printf("assigned += b: %d\n", assigned);
    assigned -= b;
    printf("assigned -= b: %d\n", assigned);

    printf("\nIncrement and decrement operators:\n");
    assigned = a;
    printf("++assigned: %d\n", ++assigned);
    printf("--assigned: %d\n", --assigned);
    return 0;
}