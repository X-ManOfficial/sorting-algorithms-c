# Sorting Algorithms

The collection of sorting algorithm implementations in C.

## Implemented Algorithms
- **Simplest sort** — restarts the scan from the beginning after every swap, so a single swap can force rescanning the whole array.
- **Exchange sort** — moves each element to its final position in one pass by repeatedly swapping it backwards through the sorted portion.
- **Insertion sort** — builds a sorted portion of the array by inserting each element into its appropriate position.
- **Selection sort** — repeatedly finds the maximum element in the unsorted portion and places it at the end.
- **Merge sort** — recursively divides the array into smaller subarrays and merges them in sorted order.

## Features
- Random array generation with user-defined size and value range.
- Selection of the sorting algorithm directly in the program (menu with options 1–5).
- Input validation and error handling.
- Execution time measurement using `clock()`.
- Verification of sorting correctness.
- Testing with predefined arrays, including reverse-sorted, unsorted, and already sorted sequences.

## Requirements
- C compiler.
- Standard C library.
- C99 or later (required for VLA).

## Testing
The program includes three predefined test arrays:
- Reverse-sorted array.
- Unsorted array with duplicate values.
- Already sorted array.
Each test checks whether the sorting algorithm produces a correctly ordered sequence.

## Build and Run
Assuming the project files are `main.c`, `sort1.c`–`sort5.c`, `input_valid.c` and `opt_sorting.c`:
```bash
gcc -std=c99 -O2 -o sorting main.c sort1.c sort2.c sort3.c sort4.c sort5.c input_valid.c opt_sorting.c
./sorting
```
On Windows (MinGW), run:
```bash
sorting.exe
```

## Usage
The program prompts the user to enter:
1. Array size (from 1 to 1000).
2. Lower bound of the random number range.
3. Upper bound of the random number range (must be >= lower bound).
4. The sorting algorithm to use (1 — Simplest, 2 — Exchange, 3 — Insertion, 4 — Selection, 5 — Merge).
After validating the input, it generates an array, sorts it with the chosen algorithm, verifies the result, and displays the execution time.
> **Note:** Only spaces and tabs are allowed after the entered numbers. Any other character causes the program to exit with an error.

## Example Output
```text
Enter the size of the array: 10
Enter the lower bound of the acceptable numbers in the array: -5
Enter the upper bound of the acceptable numbers in the array: 5
Enter the sorting algorithm:
1. Simplest
2. Exchange
3. Insertion
4. Selection
5. Merge
...2

The initial array: {3, -1, 5, 0, 4, -3, 2, -5, 1, -2}
The new array: {-5, -3, -2, -1, 0, 1, 2, 3, 4, 5}
Sorted: yes
Time spent: ~0 sec

TESTING:
{5, 4, 3, 2, 1} -> {1, 2, 3, 4, 5}   sorted: yes   time: ~0 sec
{3, 1, 4, 1, 2} -> {1, 1, 2, 3, 4}   sorted: yes   time: ~0 sec
{1, 2, 3, 4, 5} -> {1, 2, 3, 4, 5}   sorted: yes   time: ~0 sec
```

## Timing Accuracy Note
The precision of `clock()` depends on the system and C library implementation. Very short executions may report `~0 sec`. For more stable measurements, use larger arrays.

## Implementation Details
All sorting algorithms operate directly on integer arrays.
Merge Sort additionally uses an auxiliary array.
The program uses VLAs for dynamic sizing based on user input.
The algorithm is selected at runtime through `opt_sorting()`, which dispatches the call to the corresponding implementation.
