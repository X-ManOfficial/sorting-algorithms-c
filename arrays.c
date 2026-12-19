#include <stdlib.h>
#include "arrays.h"

int* CreateDArray(int sizeArray, int rangeA, int rangeB) {
    int* mas = (int*)malloc(sizeArray * sizeof(int));
    if (!mas)
        return NULL;
    for (int i = 0; i < sizeArray; i++)
        mas[i] = rangeA + rand() % (rangeB - rangeA + 1);
    return mas; }