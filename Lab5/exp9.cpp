#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string make, model;
    int year;

public:
    Vehicle(string mk, string md, int y) {
        make = mk;
        model = md;
        year = y;
    }

    void displayVehicle() {
        cout << "Make: " << make << "\nModel: " << model << "\nYear: " << year << endl;
    }
};

class Truck : public Vehicle {
protected:
    double loadCapacity;

public:
    Truck(string mk, string md, int y, double lc) : Vehicle(mk, md, y) {
        loadCapacity = lc;
    }

    void displayTruck() {
        displayVehicle();
        cout << "Load Capacity: " << loadCapacity << " tons" << endl;
    }
};

class RefrigeratedTruck : public Truck {
    int temperatureControl;

public:
    RefrigeratedTruck(string mk, string md, int y, double lc, int temp) : Truck(mk, md, y, lc) {
        temperatureControl = temp;
    }

    void display() {
        displayTruck();
        cout << "Temperature Control: " << temperatureControl << " C" << endl;
    }
};

int main() {
    RefrigeratedTruck rt("Tata", "ColdCarrier", 2024, 12.5, -5);
    rt.display();
    return 0;
}
