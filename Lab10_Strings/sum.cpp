#include <iostream>
#include <sstream>
#include <string>
#include <cmath>

int main() {
    std::string line, field;
    if (!std::getline(std::cin, line) || line.empty() || line.back() == ',') return 1;
    std::istringstream input(line);
    double sum = 0;
    while (std::getline(input, field, ',')) {
        std::istringstream item(field);
        double value;
        char extra;
        if (!(item >> value) || item >> extra || !std::isfinite(value)) return 1;
        sum += value;
    }
    std::cout << sum << '\n';
}
