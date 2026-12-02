#include <algorithm>
#include <iostream>
#include <limits>
#include <string>
#include <vector>
using namespace std;
int main() {
    int n; cout << "Enter number of cities (1-10): ";
    if (!(cin >> n) || n < 1 || n > 10) { cerr << "Use between 1 and 10 cities.\n"; return 1; }
    vector<string> cities(n); cout << "Enter city names (one per line):\n";
    for (string& city : cities) if (!(cin >> city)) return 1;
    vector<vector<long long>> cost(n, vector<long long>(n));
    cout << "Enter cost matrix:\n";
    for (auto& row : cost) for (auto& value : row) if (!(cin >> value)) return 1;
    vector<int> route; for (int city = 1; city < n; ++city) route.push_back(city);
    long long minimum = numeric_limits<long long>::max(); vector<int> best;
    do {
        long long total = 0; int previous = 0;
        for (int city : route) { total += cost[previous][city]; previous = city; }
        total += cost[previous][0];
        if (total < minimum) { minimum = total; best = route; }
    } while (next_permutation(route.begin(), route.end()));
    cout << "Best route: " << cities[0];
    for (int city : best) cout << " -> " << cities[city];
    cout << " -> " << cities[0] << '\n';
    cout << "Minimum travelling cost: " << minimum << '\n';
}
