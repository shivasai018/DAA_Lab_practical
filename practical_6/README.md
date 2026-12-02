# Practical 6: Matrix-Chain Multiplication

## Overview
This program finds the parenthesization of a sequence of compatible matrices that minimizes the number of scalar multiplications. It reports both the minimum operation count and the optimal parenthesization; it does not multiply the matrices themselves.

## Algorithm Notes
For dimensions `p[0..n]`, matrix `A_i` has size `p[i-1] x p[i]`. The dynamic-programming table `cost[i][j]` stores the minimum cost of multiplying `A_i` through `A_j`. Every split `k` between `i` and `j` is tested, and the best split is saved to reconstruct the expression.

## Complexity
| Measure | Complexity |
|---|---:|
| Time | O(n^3) |
| Auxiliary space | O(n^2) |

## Sample Run
Three matrices with dimensions `10 30 5 60` produce the optimal order `(A1(A2A3))` and `4500` scalar multiplications.

## Conclusion
The dynamic program selects an evaluation order without changing the matrix sequence. This matters because matrix multiplication is associative but different parenthesizations can have very different operation counts.
