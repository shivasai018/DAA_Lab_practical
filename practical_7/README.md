# Practical 7: Making Change with Dynamic Programming

## Overview
Given positive coin denominations and a target amount, this program finds a minimum-size set of coins for the unbounded coin-change problem. Each denomination may be used any number of times. It reports when the amount cannot be formed and otherwise prints the chosen coins.

## Algorithm Notes
`best[x]` stores the fewest coins needed to form amount `x`. Starting from `best[0] = 0`, the program tries each coin that fits and records the last coin used for reconstruction. The order of denominations does not affect correctness.

## Complexity
| Measure | Complexity |
|---|---:|
| Time | O(Ak) |
| Auxiliary space | O(A) |

Here `A` is the target amount and `k` is the number of denominations. These bounds are pseudo-polynomial in the numeric target.

## Sample Run
Denominations `1 3 4`, amount `6`: minimum number of coins is `2`, with coins `3 3`.

## Conclusion
Dynamic programming gives an optimal answer for arbitrary positive denominations, unlike a greedy choice which is not always optimal. The amount-sized table makes the method practical for moderate targets.
