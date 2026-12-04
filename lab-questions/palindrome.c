// Lab 13: Check whether a number is a palindrome.
#include <stdio.h>

int main() {
    int number, original, reversed = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &number);
    original = number;
    while (number > 0) {
        digit = number % 10;
        reversed = reversed * 10 + digit;
        number /= 10;
    }

    if (original == reversed) {
        printf("Palindrome\n");
    } else {
        printf("Not a palindrome\n");
    }
    return 0;
}
