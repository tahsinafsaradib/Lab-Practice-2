#include <iostream>
using namespace std;

class Vehicle {
protected:
    int days;
public:
    Vehicle(int d) : days(d) {}
    virtual double calculateRent() const {
        return days * 25.0;
    }
    virtual ~Vehicle() {}
};

class Car : public Vehicle {
private:
    double dailyRate;
public:
    Car(int d, double rate = 50.0) : Vehicle(d), dailyRate(rate) {}
    double calculateRent() const override {
        return days * dailyRate;
    }
};

class Motorcycle : public Vehicle {
private:
    double dailyRate;
public:
    Motorcycle(int d, double rate = 20.0) : Vehicle(d), dailyRate(rate) {}
    double calculateRent() const override {
        return days * dailyRate;
    }
};

int main() {
    Car car(3, 55.0);
    Motorcycle bike(4, 22.0);

    Vehicle* vPtr;

    vPtr = &car;
    cout << "Car rental cost (3 days): $" << vPtr->calculateRent() << endl;

    vPtr = &bike;
    cout << "Motorcycle rental cost (4 days): $" << vPtr->calculateRent() << endl;

    return 0;
}