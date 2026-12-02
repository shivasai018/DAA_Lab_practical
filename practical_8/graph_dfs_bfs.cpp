#include <iostream>
#include <queue>
#include <vector>
using namespace std;
void dfs(int vertex, const vector<vector<int>>& graph, vector<bool>& visited, vector<int>& order) {
    visited[vertex] = true; order.push_back(vertex);
    for (int next : graph[vertex]) if (!visited[next]) dfs(next, graph, visited, order);
}
vector<int> bfs(int start, const vector<vector<int>>& graph) {
    vector<bool> visited(graph.size(), false); vector<int> order; queue<int> pending;
    visited[start] = true; pending.push(start);
    while (!pending.empty()) {
        int vertex = pending.front(); pending.pop(); order.push_back(vertex);
        for (int next : graph[vertex]) if (!visited[next]) { visited[next] = true; pending.push(next); }
    }
    return order;
}
void printOrder(const char* label, const vector<int>& order) {
    cout << label; for (int vertex : order) cout << vertex << ' '; cout << '\n';
}
int main() {
    int vertices, edges; cout << "Number of vertices and edges: ";
    if (!(cin >> vertices >> edges) || vertices <= 0 || edges < 0) return 1;
    vector<vector<int>> graph(vertices); cout << "Enter undirected edges (u v), vertices 0 to " << vertices - 1 << ":\n";
    for (int i = 0, u, v; i < edges; ++i) {
        if (!(cin >> u >> v) || u < 0 || v < 0 || u >= vertices || v >= vertices) return 1;
        graph[u].push_back(v); graph[v].push_back(u);
    }
    int start; cout << "Starting vertex: "; if (!(cin >> start) || start < 0 || start >= vertices) return 1;
    vector<bool> visited(vertices, false); vector<int> depthFirst;
    dfs(start, graph, visited, depthFirst); printOrder("DFS: ", depthFirst);
    printOrder("BFS: ", bfs(start, graph));
}
