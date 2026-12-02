#include <iostream>
using namespace std;

unsigned long long factorialIterative(int n) {
    unsigned long long result = 1;
    for (int i = 2; i <= n; ++i) result *= static_cast<unsigned long long>(i);
    return result;
}
unsigned long long factorialRecursive(int n) {
    if (n <= 1) return 1;
    return static_cast<unsigned long long>(n) * factorialRecursive(n - 1);
}
int main() {
    int n; cout << "Enter n (0-20): ";
    if (!(cin >> n) || n < 0 || n > 20) { cerr << "n must be between 0 and 20.\n"; return 1; }
    cout << "Iterative factorial: " << factorialIterative(n) << '\n';
    cout << "Recursive factorial: " << factorialRecursive(n) << '\n';
}
