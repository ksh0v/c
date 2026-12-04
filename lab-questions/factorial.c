// Lab 11: Find the factorial of a number from 0 to 20.
#include <stdio.h>

int main(void) {
    int number, i;
    unsigned long long factorial = 1;

    printf("Enter a non-negative integer (0 to 20): ");
    if (scanf("%d", &number) != 1 || number < 0 || number > 20) {
        printf("Invalid input. Enter an integer from 0 to 20.\n");
        return 1;
    }

    for (i = 1; i <= number; i++) {
        factorial *= (unsigned int)i;
    }

    printf("%d! = %llu\n", number, factorial);
    return 0;
}
