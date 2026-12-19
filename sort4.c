#include "sort4.h"

void selection_sorting(int Mass[], int n, int *comp, int *swp) {
    for (int k = n - 1; k > 0; k--) {
        int max_index = 0;
        for (int i = 1; i <= k; i++) {
            (*comp)++;
            if (Mass[i] > Mass[max_index])
                max_index = i; }
        if (max_index != k) {
            int temp = Mass[k];
            Mass[k] = Mass[max_index];
            Mass[max_index] = temp;
            (*swp)++; } } }