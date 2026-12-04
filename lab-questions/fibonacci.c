// Lab 12: Generate the Fibonacci series up to N terms.
#include <stdio.h>

int main(void) {
    int terms, i;
    unsigned long long first = 0, second = 1, next;

    printf("Enter the number of terms (0 to 94): ");
    if (scanf("%d", &terms) != 1 || terms < 0 || terms > 94) {
        printf("Invalid input. Enter a number of terms from 0 to 94.\n");
        return 1;
    }

    for (i = 0; i < terms; i++) {
        printf("%llu%s", first, i == terms - 1 ? "\n" : " ");
        if (i < terms - 1) {
            next = first + second;
            first = second;
            second = next;
        }
    }

    if (terms == 0) {
        printf("\n");
    }

    return 0;
}
