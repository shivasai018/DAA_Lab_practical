#include <iostream>
#include <limits>
#include <vector>
using namespace std;
int main() {
    int n; cout << "Number of vertices: "; if (!(cin >> n) || n <= 0) return 1;
    const long long inf = numeric_limits<long long>::max() / 4;
    vector<vector<long long>> weight(n, vector<long long>(n));
    cout << "Enter adjacency matrix (0 means no edge):\n";
    for (auto& row : weight) for (auto& edge : row) if (!(cin >> edge) || edge < 0) return 1;
    vector<long long> key(n, inf); vector<int> parent(n, -1); vector<bool> used(n, false); key[0] = 0;
    long long total = 0;
    for (int step = 0; step < n; ++step) {
        int u = -1;
        for (int i = 0; i < n; ++i) if (!used[i] && (u == -1 || key[i] < key[u])) u = i;
        if (u == -1 || key[u] == inf) { cout << "Graph is disconnected; no spanning tree exists.\n"; return 0; }
        used[u] = true; total += key[u];
        for (int v = 0; v < n; ++v) if (weight[u][v] > 0 && !used[v] && weight[u][v] < key[v]) {
            key[v] = weight[u][v]; parent[v] = u;
        }
    }
    cout << "Edges in the minimum spanning tree:\n";
    for (int v = 1; v < n; ++v) cout << parent[v] << " - " << v << " : " << weight[parent[v]][v] << '\n';
    cout << "Total weight: " << total << '\n';
}
