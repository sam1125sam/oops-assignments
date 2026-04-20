#include <iostream>
using namespace std;

template <typename T>
class Calculator {
    T a, b;

public:
    Calculator(T x, T y) {
        a = x;
        b = y;
    }

    void display() {
        cout << "Addition = " << a + b << endl;
        cout << "Subtraction = " << a - b << endl;
        cout << "Multiplication = " << a * b << endl;
        cout << "Division = " << a / b << endl;
    }
};

int main() {
    Calculator<double> c(20.0, 5.0);
    c.display();
    return 0;
}
