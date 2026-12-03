#include "opt_sorting.h"

void opt_sorting(int opt, int Mass[], int n) {
    int Aux[n];
    switch (opt) {
    case 1:
        simplest_sorting(Mass, n);
        break;
    case 2:
        exchange_sorting(Mass, n);
        break;
    case 3:
        insertion_sorting(Mass, n);
        break;
    case 4:
        selection_sorting(Mass, n);
        break;
    case 5:
        merge_sorting(Mass, Aux, 0, n - 1);
        break; } }