#include "sort1.h"

void simplest_sorting(int Mass[], int n, int *comp, int *swp) {
    int i = 0;
    while (i < n - 1) {
        (*comp)++;
        if (Mass[i] > Mass[i + 1]) {
            int temp = Mass[i];
            Mass[i] = Mass[i + 1];
            Mass[i + 1] = temp;
            (*swp)++;
            i = 0; }
        else
            i++; } }