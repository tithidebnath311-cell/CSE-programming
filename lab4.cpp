#include <iostream>
#include <string>
using namespace std;

class Employee {
public:
    virtual void displayResponsibilities() {
        cout << "General Employee Responsibilities" << endl;
    }
};

class Teacher : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Teacher: Teaching, Research, Student Mentoring" << endl;
    }
};

class AdministrativeOfficer : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Admin Officer: Managing Records, Admissions, Finance" << endl;
    }
};

int main() {
    Employee* emp;
    Teacher t;
    AdministrativeOfficer a;
    
    emp = &t;
    emp->displayResponsibilities();
    
    emp = &a;
    emp->displayResponsibilities();
    return 0;
}