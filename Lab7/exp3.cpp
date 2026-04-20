#include <iostream>
#include <cmath>
using namespace std;

double area(double base, double height) {
    return 0.5 * base * height;
}

double area(double side) {
    return (sqrt(3) / 4) * side * side;
}

double area(double equalSide, double base, int) {
    double height = sqrt(equalSide * equalSide - (base * base) / 4);
    return 0.5 * base * height;
}

int main() {
    cout << "Right angle triangle area = " << area(10.0, 5.0) << endl;
    cout << "Equilateral triangle area = " << area(6.0) << endl;
    cout << "Isosceles triangle area = " << area(5.0, 6.0, 0) << endl;
    return 0;
}
