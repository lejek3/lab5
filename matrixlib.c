#include "matrixlib.h"

int countMatrixDiv3Not5(const int *matrix, int rows, int cols) {
    int cnt = 0;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            int v = matrix[i * cols + j];
            if (v % 3 == 0 && v % 5 != 0) {
                ++cnt;
            }
        }
    }
    return cnt;
}
