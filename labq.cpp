#include <iostream>
#include <string>
using namespace std;

class Vehicle { 
public:
    void vehicleInfo() {
        cout << "This is a general Vehicle." << endl;
    }
};

class Fare { 
public:
    void fareInfo() {
        cout << "Fare: 50 Taka per km" << endl;
    }
};

class Car : public Vehicle { 
public:
    void carInfo() {
        vehicleInfo();
        cout << "Vehicle Type: Car" << endl;
    }
};

class Bus : public Vehicle, public Fare { 
    public:
    void busInfo() {
        vehicleInfo(); 
        fareInfo();    
        cout << "Vehicle Type: Bus" << endl;
    }
};

int main() {
    Car c1;
    cout << "--- Car ---" << endl;
    c1.carInfo();
    
    cout << endl;
    
    Bus b1;
    cout << "--- Bus ---" << endl;
    b1.busInfo();
    return 0;
}