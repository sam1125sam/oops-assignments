#include <iostream>
using namespace std;

class Base {
protected:
    int protectedValue;

public:
    Base() {
        protectedValue = 25;
    }
};

class Derived : public Base {
public:
    void display() {
        cout << "Protected value accessed in derived class = " << protectedValue << endl;
    }
};

int main() {
    Derived d;
    d.display();
    return 0;
}
