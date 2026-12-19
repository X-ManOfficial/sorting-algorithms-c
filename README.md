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
- Every algorithm runs on the same array (fresh copy for each), so their results are directly comparable.
- Input validation and error handling.
- Execution time measurement using `clock()`.
- Per-algorithm statistics: number of comparisons, swaps and execution time.
- Verification of sorting correctness.
- Testing with predefined arrays, including reverse-sorted, unsorted, and already sorted sequences.

## Requirements
- C compiler.
- Standard C library.
- C99 or later.

## Testing
The program includes three predefined test arrays:
- Reverse-sorted array.
- Unsorted array with duplicate values.
- Already sorted array.
Each test checks whether the sorting algorithm produces a correctly ordered sequence.

## Build and Run
Assuming the project files are `main.c`, `sort1.c`–`sort5.c`, `arrays.c`, `input_valid.c`, `opt_sorting.c`:
```bash
gcc -std=c99 -O2 -o sorting main.c sort1.c sort2.c sort3.c sort4.c sort5.c input_valid.c opt_sorting.c arrays.c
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
After validating the input, it generates a random array, runs all five sorting algorithms on identical copies of it, and prints a comparison table (comparisons, swaps, execution time, sorted check) for each.
> **Note:** Only spaces and tabs are allowed after the entered numbers. Any other character causes the program to exit with an error.

## Example Output
```text
Enter the size of the array: 10
Enter the lower bound of the acceptable numbers in the array: -5
Enter the upper bound of the acceptable numbers in the array: 5

The initial array: {3, -1, 5, 0, 4, -3, 2, -5, 1, -2}

Algorithm     Comparisons     Swaps   Time, sec  Sorted
Simplest              28         14    0.000001     yes
Exchange              22         14    0.000001     yes
Insertion             22         14    0.000001     yes
Selection             45          8    0.000002     yes
Merge                 23         36    0.000003     yes

The sorted array: {-5, -3, -2, -1, 0, 1, 2, 3, 4, 5}

TESTING:

Test 1: {5, 4, 3, 2, 1}
Algorithm     Comparisons     Swaps   Time, sec  Sorted
Simplest              24         10    0.000001     yes
Exchange              10         10    0.000000     yes
Insertion             10         10    0.000000     yes
Selection             10          2    0.000001     yes
Merge                  5         12    0.000001     yes

Test 2: {3, 1, 4, 1, 2}
...

Test 3: {1, 2, 3, 4, 5}
```

## Timing Accuracy Note
The precision of `clock()` depends on the system and C library implementation. Very short executions may report `~0 sec`. For more stable measurements, use larger arrays.

## Implementation Details
All sorting algorithms operate directly on integer arrays.
Merge Sort additionally uses an auxiliary array.
- Each algorithm reports the exact number of comparisons and swaps it
  performs, counted through pointer parameters (`int *comp`, `int *swp`).
- `opt_sorting()` dispatches the call to the corresponding implementation;
  the benchmark invokes it for each algorithm in turn.
- Array generation (`CreateDArray()` in `arrays.c`) allocates memory with
  `malloc`; the caller is responsible for freeing it.
- The benchmark copies the original array before every run, so all
  algorithms start from identical input.
