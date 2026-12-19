#include "sort3.h"

void insertion_sorting(int Mass[], int n, int *comp, int *swp) {
    for (int i = 1; i < n; i++) {
        int temp = Mass[i], j = i;
        while (j > 0) {
            (*comp)++;
            if (Mass[j - 1] > temp) {
                Mass[j] = Mass[j - 1];
                (*swp)++;
                if (j == 1) {
                    Mass[0] = temp;
                    j = 0; }
                else
                    j--; }
            else {
                Mass[j] = temp;
                j = 0; } } } }
