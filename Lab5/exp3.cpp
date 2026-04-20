#include <iostream>
using namespace std;

class Base {
public:
    int publicValue = 1;

protected:
    int protectedValue = 2;

private:
    int privateValue = 3;
};

class PublicDerived : public Base {
public:
    void show() {
        cout << "Public inheritance: " << publicValue << ", " << protectedValue << endl;
    }
};

class ProtectedDerived : protected Base {
public:
    void show() {
        cout << "Protected inheritance: " << publicValue << ", " << protectedValue << endl;
    }
};

class PrivateDerived : private Base {
public:
    void show() {
        cout << "Private inheritance: " << publicValue << ", " << protectedValue << endl;
    }
};

int main() {
    PublicDerived p;
    ProtectedDerived pr;
    PrivateDerived pv;

    p.show();
    pr.show();
    pv.show();
    cout << "Private members of base class are not directly accessible in derived classes." << endl;
    return 0;
}
