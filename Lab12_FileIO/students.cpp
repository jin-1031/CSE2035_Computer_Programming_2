#include <algorithm>
#include <fstream>
#include <string>
#include <vector>

struct Student {
    int id;
    std::string name;
    int age;
};

template<class T>
void printOutput(std::ostream &out, std::vector<Student> rows,
                 T Student::*key, const char *title, bool desc) {
    std::stable_sort(rows.begin(), rows.end(), [=](const Student &a, const Student &b) {
        return desc ? a.*key > b.*key : a.*key < b.*key;
    });
    out << "Sort by " << title << (desc ? " (descending):\n" : " (ascending):\n");
    for (const auto &s : rows)
        out << "ID:" << s.id << ",Name:" << s.name << ",Age:" << s.age << '\n';
}

int main() {
    std::ifstream in("input1.txt");
    if (!in) return 1;
    std::vector<Student> rows;
    Student s;
    while (in >> s.id) {
        if (!(in >> s.name >> s.age)) return 1;
        rows.push_back(s);
    }
    if (!in.eof()) return 1;
    std::ofstream out("output.txt");
    for (bool desc : {true, false}) {
        printOutput(out, rows, &Student::id, "ID", desc);
        printOutput(out, rows, &Student::name, "Name", desc);
        printOutput(out, rows, &Student::age, "Age", desc);
    }
    out.close();
    return !out;
}
