#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int linearSearch(const vector<int>& values, int key) {
    for (size_t i = 0; i < values.size(); ++i) if (values[i] == key) return static_cast<int>(i);
    return -1;
}
int binarySearch(const vector<int>& values, int key) {
    int left = 0, right = static_cast<int>(values.size()) - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (values[mid] == key) return mid;
        if (values[mid] < key) left = mid + 1; else right = mid - 1;
    }
    return -1;
}
int main() {
    int n; cout << "Number of elements: ";
    if (!(cin >> n) || n < 0) return 1;
    vector<int> values(n); cout << "Enter elements in sorted order: ";
    for (int& value : values) if (!(cin >> value)) return 1;
    if (!is_sorted(values.begin(), values.end())) { cerr << "Input must be sorted for binary search.\n"; return 1; }
    int key; cout << "Value to search: "; if (!(cin >> key)) return 1;
    int linear = linearSearch(values, key), binary = binarySearch(values, key);
    cout << "Linear search index: " << linear << '\n';
    cout << "Binary search index: " << binary << '\n';
}
