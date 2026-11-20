
graph = []

n = int(input("Enter number of vertices: "))
e = int(input("Enter number of edges: "))

vertices = []

for i in range(n):
    vertex = input("Enter vertex name: ")
    vertices.append(vertex)

for i in range(e):
    u, v, w = input("Enter edge and weight (A B 10): ").split()
    graph.append((int(w), u, v))

graph.sort()

parent = {}

for vertex in vertices:
    parent[vertex] = vertex

def find(x):
    if parent[x] != x:
        parent[x] = find(parent[x])
    return parent[x]

def union(x, y):
    root_x = find(x)
    root_y = find(y)

    if root_x != root_y:
        parent[root_y] = root_x
        return True
    return False

def kruskal():
    total_cost = 0
    count = 0

    print("\nMinimum Spanning Tree:")

    for w, u, v in graph:
        if union(u, v):
            print(u, "-", v, ":", w)
            total_cost += w
            count += 1

        if count == n - 1:
            break

    if count != n - 1:
        print("Graph is not connected")
    else:
        print("Total Minimum Cost:", total_cost)

kruskal()

