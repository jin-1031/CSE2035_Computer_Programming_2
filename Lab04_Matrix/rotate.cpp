#include <cmath>
#include <iostream>
#include <iomanip>

int main() {
    double degrees;
    if (!(std::cin >> degrees)) return 1;
    const double a = degrees * std::acos(-1.0) / 180;
    const double matrix[2][2] = {{std::cos(a), -std::sin(a)}, {std::sin(a), std::cos(a)}};
    double x, y;
    std::cout << std::fixed << std::setprecision(3);
    while (std::cin >> x >> y) {
        for (int i = 0; i < 2; ++i) {
            double v = matrix[i][0] * x + matrix[i][1] * y;
            std::cout << (std::abs(v) < 0.0005 ? 0.0 : v) << (i ? '\n' : ' ');
        }
    }
}
