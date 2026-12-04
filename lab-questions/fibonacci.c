// Lab 12: Generate the Fibonacci series up to N terms.
#include <stdio.h>

int main() {
    int terms, i, first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &terms);
    for (i = 0; i < terms; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    return 0;
}
