# Practical 1: Sorting Algorithms

## Overview
This program implements Bubble sort, Selection sort, Insertion sort, Merge sort, and Quicksort. Each algorithm receives the same input values, sorts its own copy, and prints the sorted sequence plus its measured runtime in microseconds. Runtime varies with hardware, compiler settings, and input size; theoretical growth rates are the better basis for comparison.

## Algorithm Notes
Bubble sort repeatedly exchanges adjacent out-of-order values and stops early if a pass makes no changes. Selection sort places the smallest remaining value at each position. Insertion sort grows a sorted prefix. Merge sort divides the sequence, sorts each half, and merges them. Quicksort partitions around a middle-position pivot and recursively sorts the two partitions.

## Complexity
| Algorithm | Best time | Average time | Worst time | Auxiliary space |
|---|---:|---:|---:|---:|
| Bubble sort | O(n) | O(n^2) | O(n^2) | O(1) |
| Selection sort | O(n^2) | O(n^2) | O(n^2) | O(1) |
| Insertion sort | O(n) | O(n^2) | O(n^2) | O(1) |
| Merge sort | O(n log n) | O(n log n) | O(n log n) | O(n) |
| Quicksort (middle-position pivot) | O(n log n) | O(n log n) | O(n^2) | O(log n) average recursion; O(n) worst |

## Sample Run
Input: `5` followed by `5 1 4 2 8`.
The output image shows the sorted result for each method; the measured microsecond values are illustrative and can differ on your machine.

## Conclusion
The comparison demonstrates the trade-off between simple quadratic algorithms and divide-and-conquer methods. Merge sort guarantees O(n log n) time at the cost of extra memory, while Quicksort is often fast in practice but has a quadratic worst case.
