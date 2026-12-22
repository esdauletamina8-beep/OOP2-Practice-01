#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
public:
    string name;
    vector<int> grades;

    Student(string n) {
        name = n;
    }

    void addGrade(int grade) {
        if (grade >= 0 && grade <= 100)
            grades.push_back(grade);
    }

    double average() {
        if (grades.empty()) return 0;

        int sum = 0;

        for (int g : grades)
            sum += g;

        return (double)sum / grades.size();
    }
};

class Group {
private:
    vector<Student> students;

public:
    void addStudent(Student s) {
        students.push_back(s);
    }

    void removeStudent(string name) {
        for (int i = 0; i < students.size(); i++) {
            if (students[i].name == name) {
                students.erase(students.begin() + i);
                cout << name << " toptan shygaryldy." << endl;
                return;
            }
        }
    }

    void display() {
        Student* best = nullptr;

        for (auto &s : students) {
            cout << "Student: " << s.name << endl;
            cout << "Ortasha bal: " << s.average() << endl;

            if (best == nullptr ||
                s.average() > best->average()) {
                best = &s;
            }
        }

        if (best != nullptr)
            cout << "En jaksy student: "
                 << best->name << endl;
    }
};

int main() {
    Student s1("Amina");
    s1.addGrade(90);
    s1.addGrade(95);

    Student s2("Ali");
    s2.addGrade(80);
    s2.addGrade(85);

    Student s3("Dana");
    s3.addGrade(98);
    s3.addGrade(100);

    Group group;

    group.addStudent(s1);
    group.addStudent(s2);
    group.addStudent(s3);

    group.display();

    return 0;
}
