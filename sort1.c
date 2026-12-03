#include "sort1.h"

void simplest_sorting(int Mass[], int n) {
    int i = 0;
    while (i < n - 1) {
        if (Mass[i] > Mass[i + 1]) {
            int temp = Mass[i];
            Mass[i] = Mass[i + 1];
            Mass[i + 1] = temp;
            i = 0; }
        else
            i++; } }