# Practical 11: Floyd-Warshall Algorithm

## Overview
This program computes shortest-path distances between every pair of vertices in a weighted directed graph. It accepts negative edge weights but assumes there is no negative-weight cycle. In the input matrix, off-diagonal `0` means no edge; the diagonal is set to zero automatically.

## Algorithm Notes
For each possible intermediate vertex `k`, the algorithm checks whether the path from `i` to `j` improves by going through `k`. An `INF` value represents an unreachable pair and is never added, avoiding overflow. The diagonal is checked after the computation to report a negative cycle.

## Complexity
| Measure | Complexity |
|---|---:|
| Time | O(V^3) |
| Auxiliary space | O(V^2) |

## Sample Run
For edges `0->1:5`, `0->3:10`, `1->2:3`, `2->3:1`, the final distance matrix is `0 5 8 9 / INF 0 3 4 / INF INF 0 1 / INF INF INF 0`.

## Conclusion
Floyd-Warshall is a compact all-pairs solution that supports negative edges and detects negative cycles. Its cubic running time and quadratic storage make it appropriate for smaller, dense graphs.
