#include <iostream>
#include <limits>
#include <string>
#include <vector>
using namespace std;
void showOrder(int i, int j, const vector<vector<int>>& split) {
    if (i == j) { cout << 'A' << i; return; }
    cout << '('; showOrder(i, split[i][j], split); showOrder(split[i][j] + 1, j, split); cout << ')';
}
int main() {
    int n; cout << "Number of matrices: ";
    if (!(cin >> n) || n <= 0) return 1;
    vector<long long> dim(n + 1); cout << "Enter " << n + 1 << " dimensions: ";
    for (auto& d : dim) if (!(cin >> d) || d <= 0) return 1;
    vector<vector<long long>> cost(n + 1, vector<long long>(n + 1, 0));
    vector<vector<int>> split(n + 1, vector<int>(n + 1, 0));
    for (int length = 2; length <= n; ++length) for (int i = 1; i + length - 1 <= n; ++i) {
        int j = i + length - 1; cost[i][j] = numeric_limits<long long>::max();
        for (int k = i; k < j; ++k) {
            long long candidate = cost[i][k] + cost[k + 1][j] + dim[i - 1] * dim[k] * dim[j];
            if (candidate < cost[i][j]) { cost[i][j] = candidate; split[i][j] = k; }
        }
    }
    cout << "Minimum scalar multiplications: " << cost[1][n] << '\n';
    cout << "Optimal parenthesization: "; showOrder(1, n, split); cout << '\n';
}
