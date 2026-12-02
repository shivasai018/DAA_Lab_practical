# Practical 8: Graph Traversal with DFS and BFS

## Overview
The program stores an undirected graph as an adjacency list and traverses the component reachable from a chosen starting vertex using Depth-First Search (DFS) and Breadth-First Search (BFS). Vertices are numbered from `0` to `V-1`.

## Algorithm Notes
DFS follows an unvisited neighbor recursively before backtracking. BFS uses a queue to visit vertices in increasing distance (number of edges) from the start. The order among neighbors depends on the order edges were entered.

## Complexity
| Traversal | Time | Auxiliary space |
|---|---:|---:|
| DFS | O(V + E) | O(V), including recursion and visited state |
| BFS | O(V + E) | O(V), including queue and visited state |

The printed order includes only vertices reachable from the selected start; disconnected components are not traversed.

## Sample Run
Edges `0-1`, `0-2`, `1-3`, `1-4`, `2-5`, start `0`: DFS gives `0 1 3 4 2 5`; BFS gives `0 1 2 3 4 5`.

## Conclusion
DFS is useful for exploring structure and connectivity, while BFS naturally finds shortest paths in an unweighted graph. An adjacency list keeps both traversals efficient on sparse graphs.
