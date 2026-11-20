
graph = {}

n = int(input("Enter number of vertices: "))
e = int(input("Enter number of edges: "))

for i in range(n):
    vertex = input("Enter vertex name: ")
    graph[vertex] = []

for i in range(e):
    u, v = input("Enter edge (A B): ").split()
    graph[u].append(v)
    graph[v].append(u)

def bfs(graph, start):
    visited = set()
    queue = []

    visited.add(start)
    queue.append(start)

    while queue:
        vertex = queue.pop(0)
        print(vertex, end=" ")

        for neighbor in graph[vertex]:
            if neighbor not in visited:
                visited.add(neighbor)
                queue.append(neighbor)

start = input("Enter starting vertex: ")

print("BFS Traversal:")
bfs(graph, start)
