#include <iostream>
using namespace std;

class Base {
public:
    void showBase() {
        cout << "This is the base class." << endl;
    }
};

class Derived : public Base {
public:
    void showDerived() {
        cout << "This is the derived class." << endl;
    }
};

int main() {
    Base b;
    Derived d;

    b.showBase();
    d.showBase();
    d.showDerived();
    return 0;
}
