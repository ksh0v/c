// Lab 11: Find the factorial of a number from 0 to 20.
#include <stdio.h>

int main() {
    int number, i, factorial = 1;

    printf("Enter a number: ");
    scanf("%d", &number);
    for (i = 1; i <= number; i++) {
        factorial *= i;
    }
    printf("Factorial = %d\n", factorial);
    return 0;
}
