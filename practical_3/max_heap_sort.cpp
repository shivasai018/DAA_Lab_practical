#include <iostream>
#include <vector>
using namespace std;

void siftDown(vector<int>& values, int size, int root) {
    while (2 * root + 1 < size) {
        int largest = 2 * root + 1;
        int right = largest + 1;
        if (right < size && values[right] > values[largest]) largest = right;
        if (values[root] >= values[largest]) return;
        swap(values[root], values[largest]); root = largest;
    }
}
void heapSort(vector<int>& values) {
    int n = static_cast<int>(values.size());
    for (int i = n / 2 - 1; i >= 0; --i) siftDown(values, n, i);
    for (int end = n - 1; end > 0; --end) {
        swap(values[0], values[end]); siftDown(values, end, 0);
    }
}
int main() {
    int n; cout << "Number of elements: ";
    if (!(cin >> n) || n < 0) return 1;
    vector<int> values(n); cout << "Enter elements: ";
    for (int& value : values) if (!(cin >> value)) return 1;
    heapSort(values);
    cout << "Sorted order (ascending): ";
    for (int value : values) cout << value << ' ';
    cout << '\n';
}
