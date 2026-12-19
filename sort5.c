#include "sort5.h"

void merging(int Mass[], int Aux[], int a, int c, int b, int *comp, int *swp) {
    int i = a, j = c + 1, k = a;
    while (i <= c && j <= b) {
        (*comp)++;
        if (Mass[i] <= Mass[j])
            Aux[k++] = Mass[i++];
        else
            Aux[k++] = Mass[j++]; }
    while (i <= c)
        Aux[k++] = Mass[i++];
    while (j <= b)
        Aux[k++] = Mass[j++];
    for (k = a; k <= b; k++) {
        Mass[k] = Aux[k];
        (*swp)++; } }
void merge_sorting(int Mass[], int Aux[], int a, int b, int *comp, int *swp) {
    if (a < b) {
        int c = (a + b) / 2;
        merge_sorting(Mass, Aux, a, c, comp, swp);
        merge_sorting(Mass, Aux, c + 1, b, comp, swp);
        merging(Mass, Aux, a, c, b, comp, swp); } }