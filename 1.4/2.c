#include <stdio.h>
#include "voids.h"

int main(void) {
    int n;

    printf("Enter n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("n must be positive\n");
        return 1;
    }

    int A[4 * n];
    int temp;

    for (int i = 0; i < 4 * n; i++) {
        A[i] = i + 1;
    }


    transformInPlace(A, n, &temp);

    printf("Result:\n");
    for (int i = 0; i < 4 * n; i++) {
        printf("%d ", A[i]);
        if ((i + 1) % n == 0) printf("| ");
    }
    printf("\n");

    return 0;
}
