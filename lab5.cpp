#include <iostream>
#include <string>
using namespace std;

class Registration {
public:
    void registerCourse(int id) {
        cout << "Registered with Student ID: " << id << endl;
    }
    void registerCourse(string courseCode) {
        cout << "Registered with Course Code: " << courseCode << endl;
    }
};

class Department {
public:
    virtual void processRegistration() {
        cout << "Processing registration..." << endl;
    }
};

class CSE : public Department {
public:
    void processRegistration() override {
        cout << "CSE Dept: Registration requires prerequisite check" << endl;
    }
};

class EEE : public Department {
public:
    void processRegistration() override {
        cout << "EEE Dept: Registration requires lab fee payment" << endl;
    }
};

int main() {
    Registration r;
    r.registerCourse(20201); 
    r.registerCourse("CSE101");
    
    Department* d;
    CSE c;
    EEE e;
    d = &c;
    d->processRegistration();
    d = &e;
    d->processRegistration();
    return 0;
}