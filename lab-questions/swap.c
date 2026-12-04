// Lab 5: Swap two integers without using a temporary variable.
#include <stdio.h>

int main() {
    int first, second;

    printf("Enter two integers: ");
    scanf("%d %d", &first, &second);

    first = first + second;
    second = first - second;
    first = first - second;

    printf("After swapping: first = %d, second = %d\n", first, second);
    return 0;
}
