# Practical 5: 0/1 Knapsack with Dynamic Programming

## Overview
Given item weights and values plus a capacity, this program finds the highest-value subset that fits. Each item can be selected at most once. The result includes the maximum value and the selected item numbers (1-based).

## Algorithm Notes
`dp[i][c]` stores the best value achievable using the first `i` items with capacity `c`. For each item, the recurrence either skips it or includes it when its weight fits: `max(dp[i-1][c], value[i-1] + dp[i-1][c-weight[i-1]])`. Keeping prior rows ensures an item cannot be reused.

## Complexity
| Measure | Complexity |
|---|---:|
| Time | O(nW) |
| Auxiliary space | O(nW) |

Here `n` is the number of items and `W` is the capacity. This is pseudo-polynomial in the numeric capacity, not polynomial in the number of bits used to encode it.

## Sample Run
Items `(weight,value)`: `(2,3)`, `(3,4)`, `(4,5)`, `(5,6)`; capacity `5`. Maximum value is `7`, using items 1 and 2.

## Conclusion
Dynamic programming avoids re-solving overlapping subproblems and reconstructs an optimal 0/1 selection. The table is clear and reliable for moderate capacities, though its memory and running time grow with `nW`.
