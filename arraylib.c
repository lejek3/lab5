#include "arraylib.h"

int countArrayDiv3Not5(const int *arr, int length) {
    int cnt = 0;
    for (int i = 0; i < length; ++i) {
        int v = arr[i];
        if (v % 3 == 0 && v % 5 != 0) {
            ++cnt;
        }
    }
    return cnt;
}
