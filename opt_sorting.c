#include <stdlib.h>
#include "sort1.h"
#include "sort2.h"
#include "sort3.h"
#include "sort4.h"
#include "sort5.h"
#include "opt_sorting.h"

void opt_sorting(int opt, int Mass[], int n, int *comp, int *swp) {
    int* Aux = NULL;
    switch (opt) {
    case 1:
        simplest_sorting(Mass, n, comp, swp);
        break;
    case 2:
        exchange_sorting(Mass, n, comp, swp);
        break;
    case 3:
        insertion_sorting(Mass, n, comp, swp);
        break;
    case 4:
        selection_sorting(Mass, n, comp, swp);
        break;
    case 5:
        Aux = (int*)malloc(n * sizeof(int));
        if (!Aux)
            return;
        merge_sorting(Mass, Aux, 0, n - 1, comp, swp);
        free(Aux);
        break; } }