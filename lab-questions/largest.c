// Lab 7: Find the largest of three numbers using if-else.
#include <stdio.h>

int main() {
    int first, second, third, largest;

    printf("Enter three integers: ");
    scanf("%d %d %d", &first, &second, &third);

    if (first >= second && first >= third)
        largest = first;
    else if (second >= third)
        largest = second;
    else
        largest = third;

    printf("Largest number: %d\n", largest);
    return 0;
}
