#include "sort2.h"

void exchange_sorting(int Mass[], int n, int *comp, int *swp) {
    for (int i = 1; i < n; i++)
        for (int j = i; j > 0; j--) {
            (*comp)++;
            if (Mass[j - 1] > Mass[j]) {
                int temp = Mass[j - 1];
                Mass[j - 1] = Mass[j];
                Mass[j] = temp;
                (*swp)++; }
            else
                j = 0; } }