#ifndef VOIDS_H
#define VOIDS_H

/* Перший спосіб: для перетворення використовується буфер B[n]. */
static void reversePartWithBuffer(int A[], int start, int n, int B[]) {
    for (int i = 0; i < n; i++) {
        B[i] = A[start + n - 1 - i];
    }
    for (int i = 0; i < n; i++) {
        A[start + i] = B[i];
    }
}

static void swapPartsWithBuffer(int A[], int p, int q, int n, int B[]) {
    for (int i = 0; i < n; i++) {
        B[i] = A[p * n + i];
    }
    for (int i = 0; i < n; i++) {
        A[p * n + i] = A[q * n + i];
    }
    for (int i = 0; i < n; i++) {
        A[q * n + i] = B[i];
    }
}

static void transformWithBuffer(int A[], int n, int B[]) {
    /* Варіант 26: частини 1, 2 та 4 потрібно розвернути. */
    reversePartWithBuffer(A, 0, n, B);
    reversePartWithBuffer(A, n, n, B);
    reversePartWithBuffer(A, 3 * n, n, B);

    /* Порядок частин: 3, 1, 4, 2. */
    swapPartsWithBuffer(A, 0, 2, n, B);
    swapPartsWithBuffer(A, 2, 3, n, B);
    swapPartsWithBuffer(A, 1, 3, n, B);
}

/* Другий спосіб: для обміну даними використовується лише temp. */
static void reversePartInPlace(int A[], int start, int n, int *temp) {
    for (int i = 0; i < n / 2; i++) {
        *temp = A[start + i];
        A[start + i] = A[start + n - 1 - i];
        A[start + n - 1 - i] = *temp;
    }
}

static void swapPartsInPlace(int A[], int p, int q, int n, int *temp) {
    for (int i = 0; i < n; i++) {
        *temp = A[p * n + i];
        A[p * n + i] = A[q * n + i];
        A[q * n + i] = *temp;
    }
}

static void transformInPlace(int A[], int n, int *temp) {
    /* Варіант 26: частини 1, 2 та 4 потрібно розвернути. */
    reversePartInPlace(A, 0, n, temp);
    reversePartInPlace(A, n, n, temp);
    reversePartInPlace(A, 3 * n, n, temp);

    /* Порядок частин: 3, 1, 4, 2. */
    swapPartsInPlace(A, 0, 2, n, temp);
    swapPartsInPlace(A, 2, 3, n, temp);
    swapPartsInPlace(A, 1, 3, n, temp);
}

#endif
