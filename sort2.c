#include "sort2.h"

void exchange_sorting(int Mass[], int n) {
    for (int i = 1; i < n; i++) {
        for (int j = i; j > 0 && Mass[j - 1] > Mass[j]; j--) {
            int temp = Mass[j - 1];
            Mass[j - 1] = Mass[j];
            Mass[j] = temp; } } }