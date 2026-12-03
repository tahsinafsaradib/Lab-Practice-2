#include <iostream>
#include <string>
using namespace std;

// Compile-time polymorphism via function overloading
class RegistrationHelper {
public:
    void registerStudent(int studentId) {
        cout << "[Early Binding] Registered student ID " << studentId << " via ID." << endl;
    }

    void registerStudent(string studentName, string courseCode) {
        cout << "[Early Binding] Registered " << studentName << " in course " << courseCode << "." << endl;
    }
};

// Run-time polymorphism via virtual function
class DepartmentRegistrar {
public:
    virtual void processRegistration(string studentName) {
        cout << "[Late Binding] Standard registration for " << studentName << "." << endl;
    }
    virtual ~DepartmentRegistrar() {}
};

class CSDepartment : public DepartmentRegistrar {
public:
    void processRegistration(string studentName) override {
        cout << "[Late Binding] CS Dept verified programming prerequisites for " << studentName << "." << endl;
    }
};

class EEEDepartment : public DepartmentRegistrar {
public:
    void processRegistration(string studentName) override {
        cout << "[Late Binding] EEE Dept assigned lab section for " << studentName << "." << endl;
    }
};

int main() {
    RegistrationHelper helper;
    helper.registerStudent(1024);
    helper.registerStudent("Nadia", "CSE201");

    CSDepartment cs;
    EEEDepartment eee;
    DepartmentRegistrar* deptPtr;

    deptPtr = &cs;
    deptPtr->processRegistration("Nadia");

    deptPtr = &eee;
    deptPtr->processRegistration("Tariq");

    return 0;
}