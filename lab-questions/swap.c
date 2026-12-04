// Lab 5: Swap two integers without using a temporary variable.
#include <stdio.h>

int main(void) {
    int first, second;

    printf("Enter two integers: ");
    if (scanf("%d %d", &first, &second) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    first ^= second;
    second ^= first;
    first ^= second;

    printf("After swapping: first = %d, second = %d\n", first, second);
    return 0;
}
