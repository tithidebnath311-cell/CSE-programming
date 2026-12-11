#include <iostream>
#include <string>
using namespace std;

class Device {
protected:
    int deviceCode;
public:
    Device(int code=0) { deviceCode = code; }
    virtual void showDetails() { cout << "Device Code: " << deviceCode << endl; }
    virtual ~Device() {}
};

class SecurityDevice : virtual public Device {
public:
    SecurityDevice(int code) : Device(code) {}
};

class EnvironmentalDevice : virtual public Device {
public:
    EnvironmentalDevice(int code) : Device(code) {}
};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice {
public:
    SmartHomeController(int code) : Device(code), SecurityDevice(code), EnvironmentalDevice(code) {}
    
    void showDetails() override {
        cout << "Smart Home Controller - Device Code: " << deviceCode << endl;
        cout << "Controls: Security + Environment" << endl;
    }
};

int main() {
    SmartHomeController s(1001);
    Device* d = &s; 
    d->showDetails();
}