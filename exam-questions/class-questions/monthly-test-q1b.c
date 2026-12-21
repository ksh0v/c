#include <stdio.h>

int main(void)
{
    int number;
    long long reversed = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &number) != 1 || number < 0) {
        printf("Invalid input.\n");
        return 1;
    }

    int original = number;
    int temp = number;
    do {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    } while (temp != 0);

    if (reversed == original) {
        printf("%d is the same when reversed.\n", original);
    } else {
        printf("%d is not the same when reversed.\n", original);
    }
    return 0;
}
