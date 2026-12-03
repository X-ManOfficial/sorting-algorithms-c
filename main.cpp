#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "sort1.h"
#include "sort2.h"
#include "sort3.h"
#include "sort4.h"
#include "sort5.h"
#include "input_valid.h"

int main() {
    int n, a, b;

    printf("Enter the size of the array: ");
    if (input_valid(&n, 0, '\0') == 0)
        return 0;
    if (n <= 0 || n > 1000) {
        printf("Invalid input: the array size must be between 1 and 1000!\n");
        return 0; }

    printf("Enter the lower bound of the acceptable numbers in the array: ");
    if (input_valid(&a, 0, '\0') == 0)
        return 0;

    printf("Enter the upper bound of the acceptable numbers in the array: ");
    if (input_valid(&b, 0, '\0') == 0)
        return 0;
    if (b < a) {
        printf("Invalid input: the upper boundary must be greater than the lower one!\n");
        return 0; }

    int Mass[n], i, is_sorted = 1;
    clock_t start, end;
    double time_spent;
    srand(time(NULL));
    printf("The initial array: {");
    for (i = 0; i < n - 1; i++) {
        Mass[i] = a + rand() % (b - a + 1);
        printf("%d, ", Mass[i]); }
    Mass[n - 1] = a + rand() % (b - a + 1);
    printf("%d}\n", Mass[n - 1]);
    start = clock();

    simplest_sorting(Mass, n);
    //  exchange_sorting(Mass, n);
    //  insertion_sorting(Mass, n);
    //  selection_sorting(Mass, n);
    /*  int Aux[n];
    merge_sorting(Mass, Aux, 0, n - 1); */
    end = clock();
    printf("The new array: {");

    time_spent = (double)(end - start) / CLOCKS_PER_SEC;
    for (i = 0; i < n - 1; i++)
        printf("%d, ", Mass[i]);
    printf("%d}\n", Mass[n - 1]);
    for (i = 0; i < n - 1; i++) {
        if (Mass[i] > Mass[i + 1]) {
            is_sorted = 0;
            break; } }
    printf("Sorted: %s\n", is_sorted ? "yes" : "no");
    printf("Time spent: ~%g sec\n", time_spent);

    printf("\nTESTING:\n");
    int Test[3][5] = {{5, 4, 3, 2, 1}, {3, 1, 4, 1, 2}, {1, 2, 3, 4, 5}};

    for (int j = 0; j < 3; j++) {
        printf("{");
        for (i = 0; i < 4; i++)
            printf("%d, ", Test[j][i]);
        printf("%d} -> {", Test[j][4]);

        start = clock();
        simplest_sorting(Test[j], 5);
        //  exchange_sorting(Test[j], 5);
        //  insertion_sorting(Test[j], 5);
        //  selection_sorting(Test[j], 5);
        /*  int Aux_Test[3][5];
        merge_sorting(Test[j], Aux_Test[j], 0, 4); */
        end = clock();
        time_spent = (double)(end - start) / CLOCKS_PER_SEC;

        is_sorted = 1;
        for (i = 0; i < 4; i++) {
            if (Test[j][i] > Test[j][i + 1]) {
                is_sorted = 0;
                break; } }

        printf("{");
        for (i = 0; i < 4; i++)
            printf("%d, ", Test[j][i]);
        printf("%d}   sorted: %s   time: ~%g sec\n", Test[j][4], is_sorted ? "yes" : "no", time_spent); }

    return 0; }