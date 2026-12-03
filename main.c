#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "sort1.h"
#include "sort2.h"
#include "sort3.h"
#include "sort4.h"
#include "sort5.h"
#include "input_valid.h"
#include "opt_sorting.h"

int main() {
    int n, a, b, opt = 0;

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

    printf("Enter the sorting algorithm:\n"
           "1. Simplest\n"
           "2. Exchange\n"
           "3. Insertion\n"
           "4. Selection\n"
           "5. Merge\n...");
    if (input_valid(&opt, 0, '\0') == 0)
        return 0;
    if (opt <= 0 || opt > 5) {
        printf("Invalid input: the sorting option must be between 1 and 5!\n");
        return 0; }

    int Mass[n], i, is_sorted = 1;
    clock_t start, end;
    double time_spent;
    srand(time(NULL));
    printf("\nThe initial array: {");
    for (i = 0; i < n - 1; i++) {
        Mass[i] = a + rand() % (b - a + 1);
        printf("%d, ", Mass[i]); }
    Mass[n - 1] = a + rand() % (b - a + 1);
    printf("%d}\n", Mass[n - 1]);

    start = clock();
    opt_sorting(opt, Mass, n);
    end = clock();
    time_spent = (double)(end - start) / CLOCKS_PER_SEC;

    printf("The new array: {");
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
        opt_sorting(opt, Test[j], 5);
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