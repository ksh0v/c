// Lab 7: Find the largest of three numbers using if-else.
#include <stdio.h>

int main(void) {
    int first, second, third, largest;

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &first, &second, &third) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    if (first >= second && first >= third) {
        largest = first;
    } else if (second >= first && second >= third) {
        largest = second;
    } else {
        largest = third;
    }

    printf("Largest number: %d\n", largest);
    return 0;
}
