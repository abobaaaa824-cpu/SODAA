#ifndef INC_1_6_VOID_H
#define INC_1_6_VOID_H
#include <stdbool.h>

int x = 0;
int y = 0;
int t = 1;
int true_y = 24;

char matrix[25][80];

void printMatrix(int rows, int cols, char matrix[rows][cols])
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%c", matrix[i][j]);
        }
        printf("\n");
    }
}



void move(int s, int d) {
    matrix[true_y][x] = '*';
    x = x + s;
    y = y + d;
    true_y = 24 - y;
    matrix[true_y][x] = 'O';
}

void printmove(int s, int d) {
    move(s, d);
    printMatrix(25, 80, matrix);
}



void algoryth(void) {
    if (t == 1) {
        if (y >= 24) {
            if (x < 79) {
                move(1, 0);
                t = 2;
            } else {
                t = 0;
            }
        } else if (x <= 0) {
            move(0, 1);
            t = 2;
        } else {
            move(-1, 1);
        }
    } else if (t == 2) {
        if (y <= 0) {
            if (x < 79) {
                move(1, 0);
                t = 1;
            } else {
                move(0, 1);
                t = 1;
            }
        } else if (x >= 79) {
            move(0, 1);
            t = 1;
        } else {
            move(1, -1);
        }
    }
}

#endif
