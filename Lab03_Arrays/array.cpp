#include <iostream>
#include <string>

int find(const int *a, int n, int value) {
    for (int i = 0; i < n; ++i)
        if (a[i] == value) return i;
    return -1;
}

int main() {
    int a[100], n = 0, i, value;
    std::string op;
    while (std::cin >> op >> i) {
        if (op == "find") {
            std::cout << find(a, n, i) << '\n';
        } else if (op == "insert" && i >= 0 && i <= n && n < 100) {
            if (!(std::cin >> value)) return 1;
            for (int j = n; j > i; --j) a[j] = a[j - 1];
            a[i] = value;
            ++n;
        } else if (op == "erase" && i >= 0 && i < n) {
            for (int j = i; j + 1 < n; ++j) a[j] = a[j + 1];
            --n;
        } else return 1;
    }
    for (int j = 0; j < n; ++j) std::cout << a[j] << ' ';
    std::cout << '\n';
}
