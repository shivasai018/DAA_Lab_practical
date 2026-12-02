#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n, capacity; cout << "Number of items and capacity: ";
    if (!(cin >> n >> capacity) || n < 0 || capacity < 0) return 1;
    vector<int> weight(n), value(n);
    cout << "Enter each item's weight and value:\n";
    for (int i = 0; i < n; ++i) if (!(cin >> weight[i] >> value[i]) || weight[i] < 0) return 1;
    vector<vector<long long>> dp(n + 1, vector<long long>(capacity + 1, 0));
    for (int i = 1; i <= n; ++i) {
        for (int cap = 0; cap <= capacity; ++cap) {
            dp[i][cap] = dp[i - 1][cap];
            if (weight[i - 1] <= cap)
                dp[i][cap] = max(dp[i][cap], dp[i - 1][cap - weight[i - 1]] + value[i - 1]);
        }
    }
    cout << "Maximum value: " << dp[n][capacity] << '\n';
    cout << "Selected item numbers: ";
    int cap = capacity;
    for (int i = n; i > 0; --i) if (dp[i][cap] != dp[i - 1][cap]) {
        cout << i << ' '; cap -= weight[i - 1];
    }
    cout << '\n';
}
