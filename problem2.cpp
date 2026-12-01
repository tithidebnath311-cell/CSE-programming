#include <iostream>
#include <string>
using namespace std;

class LandVehicle { 
public:
    void landInfo() {
        cout << "This vehicle can travel on Land." << endl;
    }
};

class WaterVehicle { 
public:
    void waterInfo() {
        cout << "This vehicle can travel on Water." << endl;
    }
};

class AmphibiousVehicle : public LandVehicle, public WaterVehicle { 
public:
    void displayVehicleType() {
        cout << "Vehicle Type: Amphibious Vehicle" << endl;
    }
};

int main() {
    AmphibiousVehicle av;
    av.displayVehicleType();
    av.landInfo(); 
    av.waterInfo(); 
}