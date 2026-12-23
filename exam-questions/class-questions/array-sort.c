#include <stdio.h>

int main(void)
{
    int numbers[100];
    int n;

    printf("How many elements (1-100)? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid number of elements.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        if (scanf("%d", &numbers[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (numbers[i] > numbers[j]) {
                int temp = numbers[i];
                numbers[i] = numbers[j];
                numbers[j] = temp;
            }
        }
    }

    printf("Sorted elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d%s", numbers[i], i == n - 1 ? "\n" : " ");
    }
    return 0;
}
