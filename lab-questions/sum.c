// Lab 2: Input two numbers and display their sum.
#include <stdio.h>

int main(void) {
    int num1, num2, sum;

    printf("Enter two integers: ");
    if (scanf("%d %d", &num1, &num2) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    sum = num1 + num2;
    printf("Sum: %d\n", sum);
    return 0;
}