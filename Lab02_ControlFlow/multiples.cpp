#include <iostream>

int main() {
    int limit, divisor;
    if (!(std::cin >> limit >> divisor) || limit < 1 || divisor < 1) return 1;
    int count = 0;
    long long total = 0;
    for (long long i = 1; i <= limit; ++i) {
        if (i % divisor == 0) {
            ++count;
            total += i;
        }
    }
    std::cout << count << ' ' << total << '\n';
}
