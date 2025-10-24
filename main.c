#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

typedef int (*CountArrayFunc)(const int*, int);
typedef int (*CountMatrixFunc)(const int*, int, int);

static void fill_array_random(int *a, int n) {
    for (int i = 0; i < n; ++i) a[i] = (rand() % 101) - 50; // [-50;50]
}

static void fill_matrix_random(int *m, int rows, int cols) {
    for (int i = 0; i < rows * cols; ++i) m[i] = (rand() % 101) - 50;
}

static void print_array(const int *a, int n) {
    printf("Array A[35]:\n");
    for (int i = 0; i < n; i++) {
        printf("%4d", a[i]);
    }
    printf("\n\n");
}

static void print_matrix(const int *m, int rows, int cols) {
    printf("Matrix D[5x7]:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d", m[i * cols + j]);
        }
        printf("\n");
    }
    printf("\n");
}

int main(void) {
    srand((unsigned)time(NULL));

    int A[35];
    int D[5 * 7];
    fill_array_random(A, 35);
    fill_matrix_random(D, 5, 7);

    printf("Select mode:\n");
    printf("1 - array A[35]\n");
    printf("2 - matrix D[5x7]\n");
    printf("3 - exit\n");
    printf("Your choice: ");

    int choice = 0;
    if (scanf("%d", &choice) != 1) return 0;

    if (choice == 1) {
        print_array(A, 35);

        HINSTANCE lib = LoadLibraryA("arraylib.dll");
        if (!lib) { puts("Failed to load arraylib.dll"); return 1; }

        CountArrayFunc f = (CountArrayFunc)GetProcAddress(lib, "countArrayDiv3Not5");
        if (!f) { puts("Function countArrayDiv3Not5 not found"); FreeLibrary(lib); return 1; }

        int ans = f(A, 35);
        printf("Count in A divisible by 3 and not by 5: %d\n", ans);
        FreeLibrary(lib);

    } else if (choice == 2) {
        print_matrix(D, 5, 7);

        HINSTANCE lib = LoadLibraryA("matrixlib.dll");
        if (!lib) { puts("Failed to load matrixlib.dll"); return 1; }

        CountMatrixFunc f = (CountMatrixFunc)GetProcAddress(lib, "countMatrixDiv3Not5");
        if (!f) { puts("Function countMatrixDiv3Not5 not found"); FreeLibrary(lib); return 1; }

        int ans = f(D, 5, 7);
        printf("Count in D divisible by 3 and not by 5: %d\n", ans);
        FreeLibrary(lib);

    } else {
        puts("Exit.");
    }
    return 0;
}
