#include <iostream>
using namespace std;

class Speedometer {
protected:
    int speed;

public:
    Speedometer() { speed = 80; }
};

class FuelGauge {
protected:
    int fuelLevel;

public:
    FuelGauge() { fuelLevel = 65; }
};

class Thermometer {
protected:
    int temperature;

public:
    Thermometer() { temperature = 90; }
};

class CarDashboard : public Speedometer, public FuelGauge, public Thermometer {
public:
    void display() {
        cout << "Speed: " << speed << " km/h" << endl;
        cout << "Fuel Level: " << fuelLevel << "%" << endl;
        cout << "Temperature: " << temperature << " C" << endl;
    }
};

int main() {
    CarDashboard dashboard;
    dashboard.display();
    return 0;
}
