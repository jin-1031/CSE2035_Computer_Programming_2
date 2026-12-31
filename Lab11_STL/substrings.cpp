#include <iostream>
#include <map>
#include <string>

int main() {
    int n;
    std::string s;
    if (!(std::cin >> n >> s) || n < 1) return 1;
    std::map<std::string, std::size_t> count;
    for (std::size_t i = 0; i + n <= s.size(); ++i) ++count[s.substr(i, n)];
    for (const auto &[word, freq] : count) std::cout << word << ' ' << freq << '\n';
}
