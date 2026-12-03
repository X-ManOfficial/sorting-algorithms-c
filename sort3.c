#include "sort3.h"

void insertion_sorting(int Mass[], int n) {
    for (int i = 1; i < n; i++) {
        int temp = Mass[i], j;
        for (j = i; j > 0 && Mass[j - 1] > temp; j--)
            Mass[j] = Mass[j - 1];
        Mass[j] = temp; } }