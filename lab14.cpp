#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual double calculateRent(int days) {
        return 0;
    }
};

class Car : public Vehicle {
public:
    double calculateRent(int days) override {
        return days * 2000;
    }
};

class Motorcycle : public Vehicle {
public:
    double calculateRent(int days) override {
        return days * 800; 
    }
};

int main() {
    Vehicle* v;
    Car c;
    Motorcycle m;
    
    v = &c;
    cout << "Car rent for 3 days: " << v->calculateRent(3) << endl;
    
    v = &m;
    cout << "Motorcycle rent for 3 days: " << v->calculateRent(3) << endl;
    return 0;
}