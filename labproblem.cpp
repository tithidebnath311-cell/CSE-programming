#include <iostream>
#include <string>
using namespace std;

class University {
protected:
    string uniName = "Dhaka University";
public:
    void universityInfo() {
        cout << "University Name: " << uniName << endl;
    }
};

class Department : public University {
protected:
    string deptName = "Computer Science";
public:
    void departmentInfo() {
        cout << "Department Name: " << deptName << endl;
    }
};

class Student : public Department { 
private:
    int studentId = 20201;
    string studentName = "Karim";
public:
    void studentInfo() {
        cout << "Student ID: " << studentId << endl;
        cout << "Student Name: " << studentName << endl;
    }
};

int main() {
    Student s1;
    cout << "--- Complete Academic Information ---" << endl;
    s1.universityInfo(); 
    s1.departmentInfo(); 
    s1.studentInfo();    
    return 0;
}