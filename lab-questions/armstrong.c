// Lab 14: Check whether a three-digit number is an Armstrong number.
#include <stdio.h>

int main() {
    int number, original, digit, sum = 0;

    printf("Enter a three-digit number: ");
    scanf("%d", &number);
    original = number;

    while (number > 0) {
        digit = number % 10;
        sum += digit * digit * digit;
        number /= 10;
    }

    if (sum == original) {
        printf("Armstrong number\n");
    } else {
        printf("Not an Armstrong number\n");
    }
    return 0;
}
