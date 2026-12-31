#include <iostream>
#include <set>
#include <string>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 1;
    std::set<std::string> flavors;
    for (int i = 0; i < n; ++i) {
        std::string name;
        if (!(std::cin >> name)) return 1;
        flavors.insert(name);
    }
    std::cout << flavors.size() << '\n';
    for (const auto &name : flavors) std::cout << name << '\n';
}
