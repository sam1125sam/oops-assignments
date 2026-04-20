#include <cmath>
#include <iostream>
using namespace std;

class Cartesian {
    double x, y;

public:
    Cartesian(double a = 0, double b = 0) {
        x = a;
        y = b;
    }

    void show() {
        cout << "x = " << x << ", y = " << y << endl;
    }
};

class Polar {
    double radius, angle;

public:
    Polar(double r, double a) {
        radius = r;
        angle = a;
    }

    operator Cartesian() {
        double radian = angle * 3.14159265 / 180;
        return Cartesian(radius * cos(radian), radius * sin(radian));
    }
};

int main() {
    Polar p(10, 30);
    Cartesian c = p;
    c.show();
    return 0;
}
