#include <stdio.h>

#define SIZE 10

void read_matrix(double matrix[SIZE][SIZE], int rows, int cols)
{
    printf("Enter matrix elements:\n");

    for (int row = 0; row < rows; row++) {
        for (int col = 0; col < cols; col++) {
            scanf("%lf", &matrix[row][col]);
        }
    }
}

void print_matrix(double matrix[SIZE][SIZE], int rows, int cols)
{
    printf("\nMatrix:\n");

    for (int row = 0; row < rows; row++) {
        for (int col = 0; col < cols; col++) {
            printf("%7.2f ", matrix[row][col]);
        }
        printf("\n");
    }
}

// Двійковий пошук працює, якщо стовпець відсортований за зростанням.
int find_in_column(double matrix[SIZE][SIZE], int rows, int col)
{
    int left = 0;
    int right = rows - 1;

    while (left <= right) {
        int mid = (left + right) / 2;
        double value = matrix[mid][col];

        if (value >= 0.0 && value <= 5.0) {
            return mid;
        }

        if (value < 0.0) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main(void)
{
    int rows, cols;
    double matrix[SIZE][SIZE];

    printf("Enter m and n (7-10): ");
    scanf("%d %d", &rows, &cols);

    if (rows < 1 || rows > SIZE || cols < 1 || cols > SIZE) {
        printf("Oni-chan, it's too big!\n");
        return 0;
    }

    read_matrix(matrix, rows, cols);
    print_matrix(matrix, rows, cols);

    printf("\nSearch results:\n");

    for (int col = 0; col < cols; col++) {
        int row = find_in_column(matrix, rows, col);

        if (row == -1) {
            printf("Col %d: not found\n", col);
        } else {
            printf("Col %d: found mtrx[%d][%d] = %.2f\n",
                   col, row, col, matrix[row][col]);
        }
    }

    return 0;
}