# Practical 10: Kruskal's Minimum Spanning Tree

## Overview
This program finds a minimum spanning tree (MST) from an undirected weighted edge list. It sorts edges by weight and uses a Disjoint Set Union (DSU) structure to avoid adding edges that create cycles. Vertices are numbered from `0` to `V-1`.

## Algorithm Notes
Kruskal's algorithm considers edges in nondecreasing weight order. An edge is selected only when its endpoints belong to different components; DSU then merges those components. A connected graph's MST contains exactly `V-1` edges, which the program checks.

## Complexity
| Measure | Complexity |
|---|---:|
| Time | O(E log E), dominated by sorting |
| Auxiliary space | O(V + E), including the edge list and DSU |

DSU operations take near-constant amortized time with path compression and union by rank.

## Sample Run
Edges `(0,1,10)`, `(0,2,6)`, `(0,3,5)`, `(1,3,15)`, `(2,3,4)` produce an MST of total weight `19`.

## Conclusion
Kruskal's algorithm is effective when edges are naturally represented as a list, particularly in sparse graphs. DSU makes cycle checks efficient and the connectivity check prevents presenting a forest as a spanning tree.
