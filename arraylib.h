#ifndef ARRAYLIB_H
#define ARRAYLIB_H

#ifdef _WIN32
#define DLL_EXPORT __declspec(dllexport)
#else
#define DLL_EXPORT
#endif

int DLL_EXPORT countArrayDiv3Not5(const int *arr, int length);

#endif
