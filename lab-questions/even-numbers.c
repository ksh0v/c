// Lab 9: Print all even numbers from 1 to 100.
#include <stdio.h>

int main(void) {
    int number;

    for (number = 2; number <= 100; number += 2) {
        printf("%d%s", number, number == 100 ? "\n" : " ");
    }

    return 0;
}
