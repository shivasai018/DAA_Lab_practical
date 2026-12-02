# Practical 4: Factorial Using Iteration and Recursion

## Overview
The program calculates `n!` twice: with a loop and with a recursive function. By definition, `0! = 1`; the input is restricted to 0 through 20 so the result fits in an unsigned 64-bit integer.

## Algorithm Notes
The iterative method multiplies the running result by each integer from 2 through `n`. The recursive method uses the base cases `0! = 1` and `1! = 1`, then computes `n * (n - 1)!`.

## Complexity
| Method | Time | Auxiliary space |
|---|---:|---:|
| Iterative | O(n) | O(1) |
| Recursive | O(n) | O(n) call stack |

## Sample Run
Input: `5`. Both methods print `120`.

## Conclusion
Both approaches perform a linear number of multiplications and return the same result. Iteration uses constant extra memory; recursion expresses the mathematical definition directly but consumes stack space proportional to `n`.
