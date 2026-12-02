# sorting-algorithms-c
Implementation of five sorting algorithms in C, including the generation of random arrays, input validation, execution time measurement, and correctness testing.

Sorting Algorithms

A collection of sorting algorithm implementations in C.

Implemented Algorithms

- Simplest Sorting — repeatedly compares adjacent elements and swaps them if they are in the wrong order, restarting the scan after each swap.
- Exchange Sorting — an adjacent-element sorting algorithm that moves elements backwards until they reach their correct positions.
- Insertion Sort — builds a sorted portion of the array by inserting each element into its appropriate position.
- Selection Sort — repeatedly finds the maximum element in the unsorted portion and places it at the end.
- Merge Sort — recursively divides the array into smaller subarrays and merges them in sorted order.

Features

- Random array generation with user-defined size and value range.
- Input validation and error handling.
- Execution time measurement using "clock()".
- Verification of sorting correctness.
- Testing with predefined arrays, including reverse-sorted, unsorted, and already sorted sequences.

Requirements

- C compiler (GCC, Clang, or another compiler supporting standard C).
- Standard C library.

Compilation

Using GCC:

gcc main.c -o sorting

Usage

Run the compiled program:

./sorting

On Windows:

sorting.exe

The program prompts the user to enter:

1. Array size (from 1 to 1000).
2. Lower bound of the random number range.
3. Upper bound of the random number range.

It then generates an array, sorts it, verifies the result, and displays the execution time.

Testing

The program includes three predefined test arrays:

- Reverse-sorted array.
- Unsorted array with duplicate values.
- Already sorted array.

Each test checks whether the sorting algorithm produces a correctly ordered sequence.

Implementation

All sorting algorithms operate directly on integer arrays. Merge Sort additionally uses an auxiliary array.

The algorithm used in the main program can be selected by uncommenting the corresponding function call in "main()".

License

No license specified.