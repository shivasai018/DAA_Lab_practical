#include <iostream>
#include <limits>
#include <vector>
using namespace std;
int main() {
    int n; cout << "Number of vertices: "; if (!(cin >> n) || n <= 0) return 1;
    const long long inf = numeric_limits<long long>::max() / 4;
    vector<vector<long long>> distance(n, vector<long long>(n));
    cout << "Enter adjacency matrix (0 means no edge; diagonal is 0):\n";
    for (int i = 0; i < n; ++i) for (int j = 0; j < n; ++j) {
        long long value; if (!(cin >> value)) return 1;
        distance[i][j] = i == j ? 0 : (value == 0 ? inf : value);
    }
    for (int k = 0; k < n; ++k) for (int i = 0; i < n; ++i) for (int j = 0; j < n; ++j)
        if (distance[i][k] != inf && distance[k][j] != inf && distance[i][k] + distance[k][j] < distance[i][j])
            distance[i][j] = distance[i][k] + distance[k][j];
    cout << "All-pairs shortest-distance matrix (INF means unreachable):\n";
    for (const auto& row : distance) {
        for (long long value : row) { if (value == inf) cout << "INF "; else cout << value << ' '; }
        cout << '\n';
    }
    for (int i = 0; i < n; ++i) if (distance[i][i] < 0) { cout << "A negative cycle exists.\n"; return 0; }
}
