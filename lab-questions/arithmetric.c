// Lab 4: Demonstrate different operators.
#include <stdio.h>

int main() {
    int a = 10, b = 3;

    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Remainder: %d\n", a % b);

    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);
    printf("Logical AND: %d\n", a > 0 && b > 0);
    printf("Logical OR: %d\n", a > 0 || b > 0);
    printf("Logical NOT: %d\n", !(a > 0));

    a += b;
    printf("After a += b: %d\n", a);
    a++;
    printf("After increment: %d\n", a);
    a--;
    printf("After decrement: %d\n", a);
    return 0;
}