# include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "void.h"

int main()
{
    for (int row = 0; row < 25; row++)
    {
        for (int col = 0; col < 80; col++)
        {
            matrix[row][col] = '*';
        }
    }

    matrix[true_y][x] = 'O';
    matrix[0][79] = 'X';



    printMatrix(25, 80, matrix);

    printf("\n");

    while (matrix[0][79] == 'X' && t != 0) {
        algoryth();
        printMatrix(25, 80, matrix);
        printf("\n");
    }

    return 0;
}
