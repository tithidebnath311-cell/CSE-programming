#include <iostream>
#include <string>
using namespace std;

class Vehicle { 
    string brand;
public:
    void displayVehicleInfo() {
        cout << "Brand: " << brand << endl;
    }
    void setBrand(string b) { brand = b; }
};

class Car : public Vehicle {
private:
    int doors = 4;
public:
    void carInfo() {
        displayVehicleInfo(); // Inherited
        cout << "Vehicle Type: Car" << endl;
        cout << "Number of Doors: " << doors << endl;
    }
};

class Bus : public Vehicle { 
private:
    int routeNo = 10;
    int capacity = 50;
public:
    void busInfo() {
        displayVehicleInfo(); // Inherited
        cout << "Vehicle Type: Bus" << endl;
        cout << "Route Number: " << routeNo << endl;
        cout << "Passenger Capacity: " << capacity << endl;
    }
};

int main() {
    Car c1;
    c1.setBrand("Toyota");
    cout << "--- Car Information ---" << endl;
    c1.carInfo();
    
    cout << endl;
    
    Bus b1;
    b1.setBrand("Hino");
    cout << "--- Bus Information ---" << endl;
    b1.busInfo();
    return 0;
}