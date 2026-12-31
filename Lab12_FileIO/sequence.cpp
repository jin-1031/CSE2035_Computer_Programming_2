#include <cmath>
#include <fstream>
#include <iostream>
#include <map>
#include <string>

double fib(int n, double r) {
    double a = r, b = r;
    for (int i = 2; i < n && std::isfinite(b); ++i) {
        double next = a + b;
        a = b;
        b = next;
    }
    return b;
}

double geo(int n, double r) { return std::pow(r, n); }
double ar(int n, double r) { return n * r; }

int main(int argc, char **argv) {
    std::ifstream in(argc > 1 ? argv[1] : "sequence.txt");
    if (!in) return 1;
    const std::map<std::string, double(*)(int,double)> functions{
        {"fib", fib}, {"geo", geo}, {"ar", ar}
    };
    std::string key;
    while (in >> key) {
        auto it = functions.find(key);
        if (it == functions.end()) break;
        int n;
        double r;
        if (!(in >> n >> r) || n < 1) return 1;
        double value = it->second(n, r);
        if (!std::isfinite(value)) return 1;
        std::cout << value << '\n';
    }
}
