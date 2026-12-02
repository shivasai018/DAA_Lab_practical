# Practical 2: Linear and Binary Search

## Overview
The program searches for a requested integer using both linear search and iterative binary search. Enter values in sorted ascending order: binary search relies on this precondition, which the program checks before searching. Both methods return a zero-based index or `-1` when the key is absent.

## Algorithm Notes
Linear search examines values from left to right until it finds the key. Binary search compares the key with the middle value and discards the half that cannot contain it, repeating on the remaining interval.

## Complexity
| Method | Best time | Average/worst time | Auxiliary space |
|---|---:|---:|---:|
| Linear search | O(1) | O(n) | O(1) |
| Binary search | O(1) | O(log n) | O(1) iterative |

The input must already be sorted. Sorting an unsorted input first would add O(n log n) time with a comparison sort and is outside this program's measured search operation.

## Sample Run
Input: `5`, values `1 3 5 7 9`, key `7`. Both methods return index `3`.

## Conclusion
Linear search works on any ordering, while binary search is substantially more efficient for large sorted arrays. The sorted-input requirement is essential for binary search correctness.
