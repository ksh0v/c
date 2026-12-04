// Lab 15: Check whether an integer is prime or composite.
#include <stdio.h>

int main() {
    int number, i, is_prime = 1;

    printf("Enter an integer: ");
    scanf("%d", &number);
    if (number < 2) {
        printf("Neither prime nor composite\n");
        return 0;
    }

    for (i = 2; i < number; i++) {
        if (number % i == 0) {
            is_prime = 0;
            break;
        }
    }

    if (is_prime)
        printf("Prime\n");
    else
        printf("Composite\n");
    return 0;
}
