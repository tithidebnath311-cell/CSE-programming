#include <iostream>
#include <string>
using namespace std;

class UniversityMember {
protected:
    int id;
    string name;
public:
    UniversityMember(int id=0, string name="") { 
        this->id = id; this->name = name;
        cout << "UniversityMember Constructor" << endl;
    }
    virtual void displayDetails() { cout << "ID: " << id << ", Name: " << name << endl; }
};

class ResearchStudent : virtual public UniversityMember {
public:
    ResearchStudent(int id, string name) : UniversityMember(id, name) {
        cout << "ResearchStudent Constructor" << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember {
public:
    FacultySupervisor(int id, string name) : UniversityMember(id, name) {
        cout << "FacultySupervisor Constructor" << endl;
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor {
public:
    ProjectCoordinator(int id, string name) 
        : UniversityMember(id, name), ResearchStudent(id, name), FacultySupervisor(id, name) {
        cout << "ProjectCoordinator Constructor" << endl;
    }
    
    void displayDetails() override {
        cout << "Project Coordinator: " << name << " | ID: " << id << endl;
    }
};

int main() {
    ProjectCoordinator pc(201, "Rahim");
    UniversityMember* u = &pc;
    u->displayDetails();
}