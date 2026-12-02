#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;
struct Edge { int from, to; long long weight; };
struct DisjointSet {
    vector<int> parent, rank;
    explicit DisjointSet(int n) : parent(n), rank(n, 0) { iota(parent.begin(), parent.end(), 0); }
    int find(int x) { return parent[x] == x ? x : parent[x] = find(parent[x]); }
    bool unite(int a, int b) {
        a = find(a); b = find(b); if (a == b) return false;
        if (rank[a] < rank[b]) swap(a, b); parent[b] = a; if (rank[a] == rank[b]) ++rank[a]; return true;
    }
};
int main() {
    int vertices, count; cout << "Number of vertices and edges: ";
    if (!(cin >> vertices >> count) || vertices <= 0 || count < 0) return 1;
    vector<Edge> edges(count); cout << "Enter each edge as: from to weight\n";
    for (auto& edge : edges) if (!(cin >> edge.from >> edge.to >> edge.weight) || edge.from < 0 || edge.to < 0 || edge.from >= vertices || edge.to >= vertices) return 1;
    sort(edges.begin(), edges.end(), [](const Edge& a, const Edge& b) { return a.weight < b.weight; });
    DisjointSet sets(vertices); vector<Edge> chosen; long long total = 0;
    for (const Edge& edge : edges) if (sets.unite(edge.from, edge.to)) { chosen.push_back(edge); total += edge.weight; }
    if (static_cast<int>(chosen.size()) != vertices - 1) { cout << "Graph is disconnected; no spanning tree exists.\n"; return 0; }
    cout << "Edges in the minimum spanning tree:\n";
    for (const Edge& edge : chosen) cout << edge.from << " - " << edge.to << " : " << edge.weight << '\n';
    cout << "Total weight: " << total << '\n';
}
