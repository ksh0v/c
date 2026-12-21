#include <stdio.h>

int main(void)
{
    int number;
    int is_prime = 1;

    printf("Enter a positive integer: ");
    if (scanf("%d", &number) != 1 || number <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    if (number == 1) {
        printf("1 is neither prime nor composite.\n");
        return 0;
    }

    for (int divisor = 2; divisor <= number / divisor; divisor++) {
        if (number % divisor == 0) {
            is_prime = 0;
            break;
        }
    }

    if (is_prime) {
        printf("%d is prime.\n", number);
    } else {
        printf("%d is composite.\n", number);
    }
    return 0;
}
