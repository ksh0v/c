// Lab 15: Check whether an integer is prime or composite.
#include <stdio.h>

int main(void) {
    long long number, divisor;
    int is_prime = 1;

    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (number < 2) {
        printf("%lld is neither prime nor composite.\n", number);
        return 0;
    }

    for (divisor = 2; divisor <= number / divisor; divisor++) {
        if (number % divisor == 0) {
            is_prime = 0;
            break;
        }
    }

    if (is_prime) {
        printf("%lld is prime.\n", number);
    } else {
        printf("%lld is composite.\n", number);
    }

    return 0;
}
