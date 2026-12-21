#include <stdio.h>

long long power(int base, int exponent)
{
    long long result = 1;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

int main(void)
{
    int number, digits = 0;
    long long sum = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &number) != 1 || number < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    int temp = number;
    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = number;
    do {
        int digit = temp % 10;
        sum += power(digit, digits);
        temp /= 10;
    } while (temp != 0);

    if (sum == number) {
        printf("%d is an Armstrong number.\n", number);
    } else {
        printf("%d is not an Armstrong number.\n", number);
    }
    return 0;
}
