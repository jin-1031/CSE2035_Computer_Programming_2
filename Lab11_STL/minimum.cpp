#include <iostream>
#include <vector>
#include <algorithm>
#include <random>

template<class T>
void insertItem(std::vector<T> &v, T value) { v.push_back(value); }

template<class T>
auto findMinimum(std::vector<T> &v) { return std::min_element(v.begin(), v.end()); }

template<class T>
void printElementsUsingIterator(const std::vector<T> &v) {
    for (auto it = v.begin(); it != v.end(); ++it) std::cout << *it << ' ';
    std::cout << '\n';
}

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 1;
    std::mt19937 rng(42);
    std::vector<int> v;
    for (int i = 0; i < n; ++i) {
        insertItem(v, static_cast<int>(rng() % 10));
        printElementsUsingIterator(v);
    }
    while (!v.empty()) {
        v.erase(findMinimum(v));
        printElementsUsingIterator(v);
    }
}
