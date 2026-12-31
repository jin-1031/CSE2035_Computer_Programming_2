#include <algorithm>
#include <iostream>
#include <vector>

template<class T>
void findMax(T arr[], int n) {
    if (n <= 1) return;
    int best = 0;
    for (int i = 1; i < n; ++i)
        if (arr[best] < arr[i]) best = i;
    std::swap(arr[0], arr[best]);
}

template<class T>
void simpleSort(T arr[], int n) {
    for (int i = 0; i < n; ++i) findMax(arr + i, n - i);
}

template<class T>
class DynamicArray {
    std::vector<T> data;
public:
    DynamicArray(std::initializer_list<T> values = {}) : data(values) {}
    void append(const DynamicArray &other) {
        if (&other == this) return append(DynamicArray(other));
        data.insert(data.end(), other.data.begin(), other.data.end());
    }
    DynamicArray subseq(int idx, int n) const {
        DynamicArray part;
        if (idx < 0 || static_cast<std::size_t>(idx) >= data.size() || n <= 0) return part;
        auto first = data.begin() + idx;
        auto count = std::min<std::size_t>(n, data.size() - idx);
        part.data.assign(first, first + count);
        return part;
    }
    void print() const {
        for (auto v : data) std::cout << v << ' ';
        std::cout << '\n';
    }
};

int main() {
    int a[] = {2, 3, 1, 2};
    simpleSort(a, 4);
    for (int v : a) std::cout << v << ' ';
    std::cout << '\n';
    DynamicArray<double> values{1, 2, 3, 4};
    values.append({2, 3, 4, 5});
    values.print();
    values.subseq(1, 2).print();
}
