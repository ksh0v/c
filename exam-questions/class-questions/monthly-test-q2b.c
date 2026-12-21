#include <stdio.h>

int main(void)
{
    for (int term = 1, count = 1; count <= 10; term += 4, count++) {
        printf("%d", term);
        if (count < 10) {
            printf(", ");
        }
    }
    printf("\n");
    return 0;
}
