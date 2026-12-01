#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string studentName;
    double cgpa;
public:
    Student(string n, double c) { studentName = n; cgpa = c; }
    bool operator>(Student s) {
        return cgpa > s.cgpa;
    }
    string getName() { return studentName; }
};

int main() {
    Student s1("Rahim", 3.75);
    Student s2("Karim", 3.90);
    if(s1 > s2) cout << s1.getName() << " has higher CGPA" << endl;
    else cout << s2.getName() << " has higher CGPA" << endl;
    return 0;
}