# Practical 3: Max-Heap Sort

## Overview
This program sorts an integer array in ascending order using an in-place max-heap. It first rearranges the array so every parent is at least as large as its children, then repeatedly moves the maximum element to the end and restores the heap property in the remaining prefix.

## Algorithm Notes
A zero-based node at index `i` has children at `2i + 1` and `2i + 2`. Bottom-up heap construction starts at the last internal node. Each extraction places the current maximum in its final position.

## Complexity
| Operation | Time | Auxiliary space |
|---|---:|---:|
| Build max-heap | O(n) | O(1) |
| Repeated extraction / complete sort | O(n log n) | O(1) |

## Sample Run
Input: `6` and `12 11 13 5 6 7`.
Expected output: `Sorted order (ascending): 5 6 7 11 12 13`.

## Conclusion
Heap sort guarantees O(n log n) time even in the worst case and sorts in place. Its data movement is less locally ordered than insertion sort, but its predictable time and constant auxiliary storage are useful advantages.
