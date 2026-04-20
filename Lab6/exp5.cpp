#include <iostream>
using namespace std;

class Complex {
    float real, imaginary;

public:
    Complex(float r = 0, float i = 0) {
        real = r;
        imaginary = i;
    }

    Complex(const Complex &other) {
        real = other.real;
        imaginary = other.imaginary;
    }

    void display() {
        cout << real << " + " << imaginary << "i" << endl;
    }

    friend void sum(Complex, Complex);
};

void sum(Complex c1, Complex c2) {
    Complex result(c1.real + c2.real, c1.imaginary + c2.imaginary);
    cout << "Sum = ";
    result.display();
}

int main() {
    Complex c1(3.5, 2.5), c2(1.5, 4.5), c3(c1);
    cout << "First: ";
    c1.display();
    cout << "Copy of first: ";
    c3.display();
    cout << "Second: ";
    c2.display();
    sum(c1, c2);
    return 0;
}
