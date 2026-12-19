#include <stdio.h>
#include "input_valid.h"

int input_valid(int *num) {
    int par;
    char c;
    par = scanf("%d", num);
    if (par != 1) {
        printf("Invalid input: need to enter an integer!\n");
        return 0; }
    par = scanf("%c", &c);
    while (par == 1 && c != '\n') {
        if (c != ' ' && c != '\t') {
            printf("Invalid input: extra characters after the integer are not allowed!\n");
            return 0; }
        par = scanf("%c", &c); }
    return 1; }