// Lab 10: Calculate the sum of the first N natural numbers.
#include <stdio.h>

int main(void) {
    long long n, sum;

    printf("Enter N (0 to 4294967295): ");
    if (scanf("%lld", &n) != 1 || n < 0 || n > 4294967295LL) {
        printf("Invalid input. N must be between 0 and 4294967295.\n");
        return 1;
    }

    if (n % 2 == 0) {
        sum = (n / 2) * (n + 1);
    } else {
        sum = n * ((n + 1) / 2);
    }

    printf("Sum of the first %lld natural numbers: %lld\n", n, sum);
    return 0;
}
