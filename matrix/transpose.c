#include <stdio.h>

#define MAX_SIZE 10

int main(void)
{
    int matrix[MAX_SIZE][MAX_SIZE];
    int rows, cols;

    printf("Enter rows and columns (1-%d): ", MAX_SIZE);
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > MAX_SIZE || cols < 1 || cols > MAX_SIZE) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter the matrix elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("Invalid matrix element.\n");
                return 1;
            }
        }
    }

    printf("Transpose of the matrix:\n");
    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++) {
            printf("%d%s", matrix[i][j], i == rows - 1 ? "\n" : " ");
        }
    }
    return 0;
}
