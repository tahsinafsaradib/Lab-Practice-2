#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string studentName;
    double cgpa;

public:
    Student(string name, double g) : studentName(name), cgpa(g) {}

    bool operator>(const Student& other) const {
        return this->cgpa > other.cgpa;
    }

    string getName() const {
        return studentName;
    }
};

int main() {
    Student s1("Farhan", 3.82);
    Student s2("Meera", 3.91);

    if (s1 > s2) {
        cout << "Higher CGPA: " << s1.getName() << endl;
    } else if (s2 > s1) {
        cout << "Higher CGPA: " << s2.getName() << endl;
    } else {
        cout << "Both students have equal CGPA." << endl;
    }

    return 0;
}