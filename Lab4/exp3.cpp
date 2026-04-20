#include <iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Constructor called." << endl;
    }

    ~Demo() {
        cout << "Destructor called." << endl;
    }
};

int main() {
    cout << "A destructor starts with ~, has the same class name, no return type, and no parameters." << endl;
    Demo d;
    cout << "Only one destructor can exist in a class." << endl;
    return 0;
}
