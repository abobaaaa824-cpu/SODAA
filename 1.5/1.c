#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int z = 0;
int x;
int y;

int main() {
    int matrix[7][10];

    srand(time(NULL));


    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 10; j++) {
            int r2 = -10 + rand() % (10 - -10 + 1);
            matrix[i][j] = r2;
        }
    }

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 7; j++) {
            if (matrix[j][i] > 0) {
                z = matrix[j][i];
                y = j + 1;
                x = i + 1;
            }

        }
    }


    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 10; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    if (z == 0) {
        printf("There is no positive numbers\n");
    }
    else {
        printf("Last positive number is %d \n", z);
        printf("with coordinates (%d, %d)\n", x, y);
    }


    return 0;
}