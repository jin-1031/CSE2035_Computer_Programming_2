#include "add.hpp"
#include <iostream>

int main() {
    int a, b;
    if (!(std::cin >> a >> b)) return 1;
    std::cout << add(a, b) << '\n';
}
