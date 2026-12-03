#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    string name;
public:
    Employee(string empName) : name(empName) {}
    virtual void displayResponsibilities() {
        cout << name << ": General university duties." << endl;
    }
    virtual ~Employee() {}
};

class Teacher : public Employee {
public:
    Teacher(string empName) : Employee(empName) {}
    void displayResponsibilities() override {
        cout << name << " (Teacher): Conducts lectures, grades exams, and advises students." << endl;
    }
};

class AdministrativeOfficer : public Employee {
public:
    AdministrativeOfficer(string empName) : Employee(empName) {}
    void displayResponsibilities() override {
        cout << name << " (Admin Officer): Manages records, admissions, and office operations." << endl;
    }
};

int main() {
    Teacher t("Dr. Rahman");
    AdministrativeOfficer a("Mr. Karim");

    Employee* emp1 = &t;
    Employee* emp2 = &a;

    emp1->displayResponsibilities();
    emp2->displayResponsibilities();

    return 0;
}