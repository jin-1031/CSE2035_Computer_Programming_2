#include <iostream>

struct Vector {
    double x, y;
    Vector operator+(Vector b) const { return {x + b.x, y + b.y}; }
    Vector operator-(Vector b) const { return {x - b.x, y - b.y}; }
};

int main() {
    Vector a, b, result;
    char op;
    if (!(std::cin >> a.x >> a.y >> op >> b.x >> b.y)) return 1;
    switch (op) {
        case '+': result = a + b; break;
        case '-': result = a - b; break;
        default: return 1;
    }
    std::cout << result.x << ' ' << result.y << '\n';
}
