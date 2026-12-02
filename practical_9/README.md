# Practical 9: Prim's Minimum Spanning Tree

## Overview
This program constructs a minimum spanning tree (MST) of a connected, undirected, weighted graph represented by an adjacency matrix. It starts at vertex 0 and prints the selected edges and their total weight. Matrix value `0` means there is no edge; weights must be positive.

## Algorithm Notes
At each step, Prim's algorithm adds the lowest-weight edge connecting a visited vertex to an unvisited vertex. The `key` array tracks the cheapest known connection for each vertex, and `parent` records the edge used to connect it. A disconnected graph is reported rather than returning a partial tree.

## Complexity
| Representation | Time | Auxiliary space |
|---|---:|---:|
| Adjacency matrix with linear minimum selection | O(V^2) | O(V^2) for the matrix; O(V) additional arrays |

## Sample Run
For edges `0-1:2`, `0-3:6`, `1-2:3`, `1-3:8`, `1-4:5`, `2-4:7`, `3-4:9`, the MST total weight is `16`.

## Conclusion
Prim's algorithm grows a single tree and is straightforward with a matrix representation. The implementation is best suited to dense graphs; an adjacency list with a priority queue is typically preferable for sparse, large graphs.
