// Lab 14: Check whether a non-negative integer is an Armstrong number.
#include <stdio.h>

int main(void) {
    long long number, remaining, sum = 0;
    int digits = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &number) != 1 || number < 0) {
        printf("Invalid input. Enter a non-negative integer.\n");
        return 1;
    }

    remaining = number;
    do {
        digits++;
        remaining /= 10;
    } while (remaining > 0);

    remaining = number;
    do {
        int digit = (int)(remaining % 10);
        long long power = 1;
        int i;

        for (i = 0; i < digits; i++) {
            if (digit != 0 && power > number / digit) {
                printf("%lld is not an Armstrong number.\n", number);
                return 0;
            }
            power *= digit;
        }

        if (power > number - sum) {
            printf("%lld is not an Armstrong number.\n", number);
            return 0;
        }
        sum += power;
        remaining /= 10;
    } while (remaining > 0);

    if (sum == number) {
        printf("%lld is an Armstrong number.\n", number);
    } else {
        printf("%lld is not an Armstrong number.\n", number);
    }

    return 0;
}
