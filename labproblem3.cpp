#include <iostream>
#include <string>
using namespace std;

class HospitalMember {
protected:
    string name;
    int staffId;
public:
    HospitalMember(string n="", int id=0) { name=n; staffId=id; }
    virtual void displayRole() { cout << "Hospital Member" << endl; }
    virtual ~HospitalMember() {}
};

class Doctor : virtual public HospitalMember {
public:
    Doctor(string n, int id) : HospitalMember(n, id) {}
};

class AdministrativeOfficer : virtual public HospitalMember {
public:
    AdministrativeOfficer(string n, int id) : HospitalMember(n, id) {}
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
public:
    MedicalDirector(string n, int id) : HospitalMember(n,id), Doctor(n,id), AdministrativeOfficer(n,id) {}
    
    void displayRole() override {
        cout << "Medical Director: " << name << " | ID: " << staffId << endl;
        cout << "Role: Medical + Administrative Duties" << endl;
    }
};

int main() {
    MedicalDirector md("Dr. Sultana", 501);
    HospitalMember* h = &md;
    h->displayRole();
}