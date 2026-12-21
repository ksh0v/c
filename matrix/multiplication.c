#include <limits.h>
#include <stdio.h>

#define MAX_SIZE 10

int read_matrix(const char *name, int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols)
{
    printf("Enter elements of matrix %s (%d x %d):\n", name, rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("Invalid matrix element.\n");
                return 0;
            }
        }
    }
    return 1;
}

int main(void)
{
    int first[MAX_SIZE][MAX_SIZE];
    int second[MAX_SIZE][MAX_SIZE];
    long long product[MAX_SIZE][MAX_SIZE] = {0};
    int rows, shared, cols;

    printf("Enter rows and columns for matrix A (1-%d): ", MAX_SIZE);
    if (scanf("%d %d", &rows, &shared) != 2 ||
        rows < 1 || rows > MAX_SIZE || shared < 1 || shared > MAX_SIZE) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter the number of columns for matrix B (1-%d): ", MAX_SIZE);
    if (scanf("%d", &cols) != 1 || cols < 1 || cols > MAX_SIZE) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    if (!read_matrix("A", first, rows, shared) ||
        !read_matrix("B", second, shared, cols)) {
        return 1;
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            for (int k = 0; k < shared; k++) {
                long long term = (long long)first[i][k] * second[k][j];
                if ((term > 0 && product[i][j] > LLONG_MAX - term) ||
                    (term < 0 && product[i][j] < LLONG_MIN - term)) {
                    printf("Matrix product exceeds the supported integer range.\n");
                    return 1;
                }
                product[i][j] += term;
            }
        }
    }

    printf("Product of matrices A and B:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%lld%s", product[i][j], j == cols - 1 ? "\n" : " ");
        }
    }
    return 0;
}
