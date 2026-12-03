#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "sort1.h"
#include "sort2.h"
#include "sort3.h"
#include "sort4.h"
#include "sort5.h"

int main() {
    int n, par;
    char c;

    printf("Enter the size of the array: ");
    par = scanf("%d", &n);
    if (par != 1) {
        printf("Invalid input: need to enter an integer!\n");
        return 0; }
    if (n <= 0 || n > 1000) {
        printf("Invalid input: the array size must be between 1 and 1000!\n");
        return 0; }
    par = scanf("%c", &c);
    while (par == 1 && c != '\n') {
        if (c != ' ' && c != '\t') {
            printf("Invalid input: extra characters after the integer are not allowed!\n");
            return 0; }
        par = scanf("%c", &c); }

    int Mass[n], i;
    srand(time(NULL));
    printf("The initial array: {");
    for (i = 0; i < n - 1; i++) {
        Mass[i] = 1 + rand() % 100;
        printf("%d, ", Mass[i]); }
    Mass[n - 1] = 1 + rand() % 100;
    printf("%d}\n", Mass[n - 1]);

    //  simplest_sorting(Mass, n);
    //  exchange_sorting(Mass, n);
    //  insertion_sorting(Mass, n);
    //  selection_sorting(Mass, n);
    /*  int Aux[n];
    merge_sorting(Mass, Aux, 0, n - 1); */
    printf("The new array: {");

    for (i = 0; i < n - 1; i++)
        printf("%d, ", Mass[i]);
    printf("%d}\n", Mass[n - 1]);

    printf("\nTESTING:\n");
    int Test[3][5] = {{5, 4, 3, 2, 1}, {3, 1, 4, 1, 2}, {1, 2, 3, 4, 5}};

    for (int j = 0; j < 3; j++) {
        printf("{");
        for (i = 0; i < 4; i++)
            printf("%d, ", Test[j][i]);
        printf("%d} -> {", Test[j][4]);

        simplest_sorting(Test[j], 5);
        //  exchange_sorting(Test[j], 5);
        //  insertion_sorting(Test[j], 5);
        //  selection_sorting(Test[j], 5);
        /*  int Aux_Test[3][5];
        merge_sorting(Test[j], Aux_Test[j], 0, 4); */

        printf("{");
        for (i = 0; i < 4; i++)
            printf("%d, ", Test[j][i]);
        printf("%d}\n", Test[j][4]); }

    return 0; }