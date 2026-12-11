#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int id;
public:
    Person(string n="", int i=0) { name=n; id=i; }
    virtual void displayRole() = 0; 
    virtual ~Person() {}
};

class AcademicStaff : virtual public Person {
public:
    AcademicStaff(string n, int i) : Person(n, i) {}
};

class AdministrativeStaff : virtual public Person {
public:
    AdministrativeStaff(string n, int i) : Person(n, i) {}
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff {
public:
    DepartmentHead(string n, int i) : Person(n,i), AcademicStaff(n,i), AdministrativeStaff(n,i) {}
    
    void displayRole() override {
        cout << "Department Head: " << name << " | ID: " << id << endl;
        cout << "Role: Academic + Administrative" << endl;
    }
};

template <typename T>
void displayValue(T val) {
    cout << "Value: " << val << endl;
}

int main() {
    DepartmentHead dh("Prof. Ahmed", 301);
    Person* p = &dh; 
    p->displayRole();
    
    displayValue(100);
    displayValue(99.99);
    displayValue(string("CSE"));
}