#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "input_valid.h"
#include "opt_sorting.h"
#include "arrays.h"

int main() {
    int n, a, b;

    printf("Enter the size of the array: ");
    if (input_valid(&n) == 0)
        return 0;
    if (n <= 0 || n > 1000) {
        printf("Invalid input: the array size must be between 1 and 1000!\n");
        return 0; }

    printf("Enter the lower bound of the acceptable numbers in the array: ");
    if (input_valid(&a) == 0)
        return 0;

    printf("Enter the upper bound of the acceptable numbers in the array: ");
    if (input_valid(&b) == 0)
        return 0;
    if (b < a) {
        printf("Invalid input: the upper boundary must be greater than the lower one!\n");
        return 0; }

    srand(time(NULL));
    int* Mass = CreateDArray(n, a, b);
    if (!Mass) {
        printf("Memory allocation failed!\n");
        return 0; }

    printf("\nThe initial array: {");
    for (int i = 0; i < n - 1; i++)
        printf("%d, ", Mass[i]);
    printf("%d}\n", Mass[n - 1]);

    const char* names[5] = {"Simplest", "Exchange", "Insertion", "Selection", "Merge"};
    int* copy = (int*)malloc(n * sizeof(int));
    if (!copy) {
        printf("Memory allocation failed!\n");
        free(Mass);
        return 0; }

    printf("\n%-11s %12s %9s %12s %7s\n", "Algorithm", "Comparisons", "Swaps", "Time, sec", "Sorted");
    for (int m = 0; m < 5; m++) {
        for (int i = 0; i < n; i++)
            copy[i] = Mass[i];
        int comp = 0, swp = 0;
        clock_t start = clock();
        opt_sorting(m + 1, copy, n, &comp, &swp);
        clock_t end = clock();
        int is_sorted = 1;
        for (int i = 0; i < n - 1; i++)
            if (copy[i] > copy[i + 1]) { is_sorted = 0; break; }
        printf("%-11s %12d %9d %12.6f %7s\n",
               names[m], comp, swp, (double)(end - start) / CLOCKS_PER_SEC, is_sorted ? "yes" : "no"); }

    printf("\nThe sorted array: {");
    for (int i = 0; i < n - 1; i++)
        printf("%d, ", copy[i]);
    printf("%d}\n", copy[n - 1]);

    printf("\nTESTING:\n");
    int Test[3][5] = {{5, 4, 3, 2, 1}, {3, 1, 4, 1, 2}, {1, 2, 3, 4, 5}};
    int T[5];

    for (int j = 0; j < 3; j++) {
        printf("\nTest %d: {", j + 1);
        for (int i = 0; i < 4; i++)
            printf("%d, ", Test[j][i]);
        printf("%d}\n", Test[j][4]);
        printf("%-11s %12s %9s %12s %7s\n", "Algorithm", "Comparisons", "Swaps", "Time, sec", "Sorted");
        for (int m = 0; m < 5; m++) {
            for (int i = 0; i < 5; i++)
                T[i] = Test[j][i];
            int comp = 0, swp = 0;
            clock_t start = clock();
            opt_sorting(m + 1, T, 5, &comp, &swp);
            clock_t end = clock();
            int is_sorted = 1;
            for (int i = 0; i < 4; i++)
                if (T[i] > T[i + 1]) { is_sorted = 0; break; }
            printf("%-11s %12d %9d %12.6f %7s\n",
                   names[m], comp, swp, (double)(end - start) / CLOCKS_PER_SEC, is_sorted ? "yes" : "no"); } }

    free(copy);
    free(Mass);
    return 0; }