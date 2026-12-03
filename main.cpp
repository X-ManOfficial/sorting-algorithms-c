#include <stdio.h>
#include "sort1.h"
#include "sort2.h"
#include "sort3.h"
#include "sort4.h"
#include "sort5.h"

int main() {
    int Mass_1[10] = {-1007, 0, 13, -666, -999, -0, 123, 128, 1, -98};
    simplest_sorting(Mass_1, 10);
    for (int i = 0; i < 10; i++)
        printf("%d ", Mass_1[i]);
    printf("\n");

    int Mass_2[10] = {-1007, 0, 13, -666, -999, -0, 123, 128, 1, -98};
    exchange_sorting(Mass_2, 10);
    for (int i = 0; i < 10; i++)
        printf("%d ", Mass_2[i]);
    printf("\n");

    int Mass_3[10] = {-1007, 0, 13, -666, -999, -0, 123, 128, 1, -98};
    insertion_sorting(Mass_3, 10);
    for (int i = 0; i < 10; i++)
        printf("%d ", Mass_3[i]);
    printf("\n");

    int Mass_4[10] = {-1007, 0, 13, -666, -999, -0, 123, 128, 1, -98};
    selection_sorting(Mass_4, 10);
    for (int i = 0; i < 10; i++)
        printf("%d ", Mass_4[i]);
    printf("\n");

    int Mass_5[10] = {-1007, 0, 13, -666, -999, -0, 123, 128, 1, -98};
    int Aux[10];
    merge_sorting(Mass_5, Aux, 0, 9);
    for (int i = 0; i < 10; i++)
        printf("%d ", Mass_5[i]);
    printf("\n");

    return 0; }