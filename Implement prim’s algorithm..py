
graph = {}

n = int(input("Enter number of vertices: "))
e = int(input("Enter number of edges: "))

for i in range(n):
    vertex = input("Enter vertex name: ")
    graph[vertex] = []

for i in range(e):
    u, v, w = input("Enter edge and weight (A B 10): ").split()
    w = int(w)

    graph[u].append((v, w))
    graph[v].append((u, w))

def prim(graph, start):
    visited = set()
    visited.add(start)

    total_cost = 0

    print("Minimum Spanning Tree:")

    while len(visited) < len(graph):
        min_weight = float('inf')
        min_edge = None

        for u in visited:
            for v, w in graph[u]:
                if v not in visited and w < min_weight:
                    min_weight = w
                    min_edge = (u, v)

        if min_edge is None:
            print("Graph is not connected")
            return

        u, v = min_edge
        print(u, "-", v, ":", min_weight)

        visited.add(v)
        total_cost += min_weight

    print("Total Minimum Cost:", total_cost)

start = input("Enter starting vertex: ")

prim(graph, start)
