#include <iostream>
using namespace std;

class SmartDevice {
public:
    virtual void turnon() {
        cout << "Turning on a generic smart device." << endl;
    }
    virtual ~SmartDevice() {}
};

class SmartLight : public SmartDevice {
public:
    void turnon() override {
        cout << "SmartLight is ON: Warm LED light illuminated." << endl;
    }
};

class SmartFan : public SmartDevice {
public:
    void turnon() override {
        cout << "SmartFan is ON: Spinning at medium speed." << endl;
    }
};

int main() {
    SmartDevice* devicePtr;
    SmartLight light;
    SmartFan fan;

    devicePtr = &light;
    devicePtr->turnon();

    devicePtr = &fan;
    devicePtr->turnon();

    return 0;
}