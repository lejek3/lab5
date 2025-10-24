#ifndef MATRIXLIB_H
#define MATRIXLIB_H

#ifdef _WIN32
#define DLL_EXPORT __declspec(dllexport)
#else
#define DLL_EXPORT
#endif

int DLL_EXPORT countMatrixDiv3Not5(const int *matrix, int rows, int cols);

#endif
