#include <stdio.h>

int main(void)
{
    int term = 1;
    for (int count = 0; count < 10; count++) {
        printf("%d", term);
        if (count < 9) {
            printf(", ");
        }
        term += 4;
    }
    printf("\n");
    return 0;
}
