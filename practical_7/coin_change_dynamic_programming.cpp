#include <algorithm>
#include <iostream>
#include <limits>
#include <vector>
using namespace std;
int main() {
    int n, amount; cout << "Number of denominations and amount: ";
    if (!(cin >> n >> amount) || n <= 0 || amount < 0) return 1;
    vector<int> coins(n); cout << "Enter coin denominations: ";
    for (int& coin : coins) if (!(cin >> coin) || coin <= 0) return 1;
    const int unreachable = numeric_limits<int>::max() / 2;
    vector<int> best(amount + 1, unreachable), lastCoin(amount + 1, -1); best[0] = 0;
    for (int value = 1; value <= amount; ++value) for (int coin : coins)
        if (coin <= value && best[value - coin] + 1 < best[value]) {
            best[value] = best[value - coin] + 1; lastCoin[value] = coin;
        }
    if (best[amount] == unreachable) { cout << "No solution for this amount.\n"; return 0; }
    cout << "Minimum number of coins: " << best[amount] << '\n';
    cout << "Coins used: ";
    for (int remaining = amount; remaining > 0; remaining -= lastCoin[remaining]) cout << lastCoin[remaining] << ' ';
    cout << '\n';
}
