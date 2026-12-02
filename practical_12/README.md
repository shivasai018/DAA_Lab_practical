# Practical 12: Travelling Salesman Problem

## Overview
This program solves the Travelling Salesman Problem (TSP) exactly for a complete weighted graph of up to 10 cities. It fixes the first city as the starting point, tests every ordering of the other cities, returns to the start, and prints the least-cost tour. The cost matrix may be asymmetric, so directed travel costs are supported.

## Algorithm Notes
The route begins at city index 0. The remaining city indices are enumerated with `next_permutation`; the cost of each round trip is calculated and the best route is retained. The input must provide a cost for every ordered pair.

## Complexity
| Measure | Complexity |
|---|---:|
| Time | O(n! * n) |
| Auxiliary space | O(n) beyond the input cost matrix |

The factorial search is practical only for small instances. Larger TSP instances require approaches such as branch-and-bound or approximation/heuristic methods.

## Sample Run
Cities `A B C D`; matrix rows `0 10 15 20`, `10 0 35 25`, `15 35 0 30`, `20 25 30 0`. One optimal route is `A -> B -> D -> C -> A`, with cost `80`.

## Conclusion
Brute-force enumeration guarantees an optimal tour for small complete graphs and makes the exhaustive search easy to follow. Its factorial growth sharply limits the number of cities, matching the exact-search approach in the original Python practical.
