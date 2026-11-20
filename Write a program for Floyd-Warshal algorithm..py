
INF = 99999

n = int(input("Enter number of vertices: "))

vertices = []

for i in range(n):
    vertex = input("Enter vertex name: ")
    vertices.append(vertex)

graph = []

print("Enter adjacency matrix:")
print("Enter 99999 if there is no edge.")

for i in range(n):
    row = list(map(int, input().split()))
    graph.append(row)

for k in range(n):
    for i in range(n):
        for j in range(n):
            if graph[i][k] != INF and graph[k][j] != INF:
                graph[i][j] = min(
                    graph[i][j],
                    graph[i][k] + graph[k][j]
                )

print("\nShortest Distance Matrix:")

print("  ", *vertices)

for i in range(n):
    print(vertices[i], *graph[i])
