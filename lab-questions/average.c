// Lab 3: Input three numbers and calculate their average.
#include <stdio.h>

int main(void) {
    float num1, num2, num3, average;

    printf("Enter three numbers: ");
    if (scanf("%f %f %f", &num1, &num2, &num3) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    average = (num1 + num2 + num3) / 3.0f;
    printf("Average: %.2f\n", average);
    return 0;
}