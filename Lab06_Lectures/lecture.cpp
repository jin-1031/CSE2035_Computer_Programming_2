#include <iostream>
#include <map>
#include <string>
#include <vector>

enum Grade { A, B, C, NA };

class Lecture {
    std::string code;
    std::size_t capacity;
    std::map<int, Grade> grades;
public:
    Lecture(std::string name, std::size_t limit) : code(name), capacity(limit) {}
    const std::string &GetCode() const { return code; }
    bool AddStudent(int id) {
        return grades.size() < capacity && grades.emplace(id, NA).second;
    }
    bool SetGradeOf(int id, Grade value) {
        auto it = grades.find(id);
        if (it == grades.end()) return false;
        it->second = value;
        return true;
    }
    bool GetGradeOf(int id, Grade *out) const {
        auto it = grades.find(id);
        if (!out || it == grades.end()) return false;
        *out = it->second;
        return true;
    }
};

struct UnivMem {
    int id;
    std::string name;
    UnivMem(int id, std::string name) : id(id), name(name) {}
    void Print() const { std::cout << name << '(' << id << ")\n"; }
};

class Student : public UnivMem {
    std::vector<Lecture *> courses;
    std::size_t limit;
public:
    Student(int id, std::string name, std::size_t limit = 6)
        : UnivMem(id, name), limit(limit) {}
    bool Register(Lecture *lec) {
        if (!lec || courses.size() >= limit || !lec->AddStudent(id)) return false;
        courses.push_back(lec);
        return true;
    }
    void PrintGrade() const {
        const char *labels[] = {"A", "B", "C", "NA"};
        for (auto lec : courses) {
            Grade grade;
            if (lec->GetGradeOf(id, &grade))
                std::cout << lec->GetCode() << " : " << labels[grade] << '\n';
        }
    }
};

class Professor : public UnivMem {
    Lecture *course;
public:
    Professor(int id, std::string name, Lecture *lec) : UnivMem(id, name), course(lec) {}
    bool GradeStudent(int id, Grade value) {
        return course && course->SetGradeOf(id, value);
    }
};

int main() {
    Lecture first("CSE2015", 2), second("CSE2035", 1);
    Student student(1, "Alice");
    Professor teacher(2, "Kim", &first);
    if (!student.Register(&first) || student.Register(&first) || !student.Register(&second)
        || second.AddStudent(3) || teacher.GradeStudent(3, A) || !teacher.GradeStudent(1, B))
        return 1;
    student.Print();
    student.PrintGrade();
}
