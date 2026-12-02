#include <algorithm>
#include <chrono>
#include <iostream>
#include <vector>
using namespace std;
using Clock = chrono::steady_clock;

void bubbleSort(vector<int>& a) {
    for (size_t end = a.size(); end > 1; --end) {
        bool changed = false;
        for (size_t i = 1; i < end; ++i) {
            if (a[i - 1] > a[i]) { swap(a[i - 1], a[i]); changed = true; }
        }
        if (!changed) break;
    }
}
void selectionSort(vector<int>& a) {
    for (size_t i = 0; i < a.size(); ++i) {
        size_t smallest = i;
        for (size_t j = i + 1; j < a.size(); ++j) if (a[j] < a[smallest]) smallest = j;
        swap(a[i], a[smallest]);
    }
}
void insertionSort(vector<int>& a) {
    for (size_t i = 1; i < a.size(); ++i) {
        int key = a[i]; size_t j = i;
        while (j > 0 && a[j - 1] > key) { a[j] = a[j - 1]; --j; }
        a[j] = key;
    }
}
void mergeRange(vector<int>& a, vector<int>& temp, size_t left, size_t mid, size_t right) {
    size_t i = left, j = mid, k = left;
    while (i < mid && j < right) temp[k++] = a[i] <= a[j] ? a[i++] : a[j++];
    while (i < mid) temp[k++] = a[i++];
    while (j < right) temp[k++] = a[j++];
    for (k = left; k < right; ++k) a[k] = temp[k];
}
void mergeSortRange(vector<int>& a, vector<int>& temp, size_t left, size_t right) {
    if (right - left < 2) return;
    size_t mid = left + (right - left) / 2;
    mergeSortRange(a, temp, left, mid); mergeSortRange(a, temp, mid, right);
    mergeRange(a, temp, left, mid, right);
}
void mergeSort(vector<int>& a) { vector<int> temp(a.size()); mergeSortRange(a, temp, 0, a.size()); }
void quickSortRange(vector<int>& a, int low, int high) {
    if (low >= high) return;
    int pivot = a[low + (high - low) / 2], i = low, j = high;
    while (i <= j) {
        while (a[i] < pivot) ++i;
        while (a[j] > pivot) --j;
        if (i <= j) { swap(a[i++], a[j--]); }
    }
    if (low < j) quickSortRange(a, low, j);
    if (i < high) quickSortRange(a, i, high);
}
void quickSort(vector<int>& a) { if (!a.empty()) quickSortRange(a, 0, static_cast<int>(a.size()) - 1); }

template <typename Sort>
void run(const string& name, const vector<int>& input, Sort sort) {
    vector<int> values = input;
    auto start = Clock::now(); sort(values);
    auto elapsed = chrono::duration_cast<chrono::microseconds>(Clock::now() - start).count();
    cout << name << ": ";
    for (int value : values) cout << value << ' ';
    cout << "| " << elapsed << " us\n";
}
int main() {
    int n; cout << "Number of elements: ";
    if (!(cin >> n) || n < 0) return 1;
    vector<int> values(n); cout << "Enter elements: ";
    for (int& value : values) if (!(cin >> value)) return 1;
    run("Bubble sort", values, bubbleSort); run("Selection sort", values, selectionSort);
    run("Insertion sort", values, insertionSort); run("Merge sort", values, mergeSort);
    run("Quicksort", values, quickSort);
}
