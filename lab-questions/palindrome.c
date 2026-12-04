// Lab 13: Check whether a non-negative integer is a palindrome.
#include <limits.h>
#include <stdio.h>

int main(void) {
    long long number, original, remaining, reversed = 0;
    int is_palindrome = 1;

    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &number) != 1 || number < 0) {
        printf("Invalid input. Enter a non-negative integer.\n");
        return 1;
    }

    original = number;
    remaining = number;
    while (remaining > 0) {
        int digit = (int)(remaining % 10);

        if (reversed > (LLONG_MAX - digit) / 10) {
            is_palindrome = 0;
            break;
        }
        reversed = reversed * 10 + digit;
        remaining /= 10;
    }

    if (is_palindrome && original == reversed) {
        printf("%lld is a palindrome.\n", original);
    } else {
        printf("%lld is not a palindrome.\n", original);
    }

    return 0;
}
