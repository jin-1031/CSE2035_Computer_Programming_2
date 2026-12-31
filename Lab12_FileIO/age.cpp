#include <iostream>

int main() {
    int age;
    std::cout << "Hello, customer. You picked up the alcohol. How old are you?\n";
    if (!(std::cin >> age) || age < 0) return 1;
    constexpr int underage = 1;
    try {
        if (age < 19) throw underage;
        if (age > 60) std::cout << "It would not be good for your health. Be careful!\n";
        else std::cout << "Enjoy!\n";
    } catch (int code) {
        if (code != underage) throw;
        std::cout << "I am working undercover. You are arrested! I need support!\n";
    }
}
