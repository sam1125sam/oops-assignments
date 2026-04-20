#include <iostream>
using namespace std;

class Complex {
    float real, imaginary;

public:
    void setComplex(float r, float i) {
        real = r;
        imaginary = i;
    }

    void displayComplex() {
        cout << real << " + " << imaginary << "i" << endl;
    }

    Complex add(Complex other) {
        Complex sum;
        sum.real = real + other.real;
        sum.imaginary = imaginary + other.imaginary;
        return sum;
    }
};

int main() {
    Complex c1, c2, sum;
    c1.setComplex(3.5, 2.5);
    c2.setComplex(1.5, 4.5);

    sum = c1.add(c2);
    cout << "First complex number: ";
    c1.displayComplex();
    cout << "Second complex number: ";
    c2.displayComplex();
    cout << "Sum: ";
    sum.displayComplex();

    return 0;
}
