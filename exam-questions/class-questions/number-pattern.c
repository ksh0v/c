#include <stdio.h>

int main(void)
{
    for (int row = 5; row >= 1; row--) {
        for (int number = 1; number <= row; number++) {
            printf("%d", number);
            if (number < row) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
